
stock_prices = {"AAPL":180,"MSFT":320,"GOOG":140,"AMZN":130,"TSLA":250,"META":310,"NVDA":450,"NFLX":380,"INTC":34,"AMD":105,"IBM":142,"ORCL":115,"ADBE":520,"PYPL":60,"SHOP":65,"SQ":52,"UBER":48,"LYFT":11,"BA":185,"DIS":90,"NKE":95,"SBUX":100,"KO":60,"PEP":175,"WMT":160,"TGT":120,"MCD":280,"COST":550,"HD":300,"JPM":145,"BAC":28,"WFC":42,"GS":335,"V":240,"MA":400,"XOM":115,"CVX":165,"BP":38,"SHEL":65}


portfolio_value = 0


stock_name = input("Enter the first stock you want to buy: ").upper()
stock_quantity = int(input("Enter shares quantity: "))

if stock_name in stock_prices:
    total_value = stock_prices[stock_name] * stock_quantity
    portfolio_value += total_value
    print(f"Added {stock_quantity} shares of {stock_name} (${total_value})")
else:
    print("Stock not found")


while True:
    stock_name = input("\nEnter another stock name (or press Enter to finish): ").upper()
    if stock_name == "":
        break
    stock_quantity = int(input("Enter shares quantity: "))
    if stock_name in stock_prices:
        total_value = stock_prices[stock_name] * stock_quantity
        portfolio_value += total_value
        print(f"Added {stock_quantity} shares of {stock_name} (${total_value})")
    else:
        print("Stock not found")


print(f"\nTotal portfolio value: ${portfolio_value}")

with open("portfolio.txt", "w") as file:
    file.write(f"Total Portfolio Value: ${portfolio_value}")

print("\n Total portfolio value saved to 'portfolio.txt'")