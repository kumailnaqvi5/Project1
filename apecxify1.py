import os
import shutil

print("Welcome to the JPG File Mover!")

source_folder = input("Enter the full path of your source folder: ").strip()
destination_folder = input("Enter the full path of your destination folder: ").strip()

# Create destination folder if it doesn’t exist
os.makedirs(destination_folder, exist_ok=True)

count = 0


for file in os.listdir(source_folder):
    if file.lower().endswith(".jpg"):  
        src_path = os.path.join(source_folder, file)
        dest_path = os.path.join(destination_folder, file)
        shutil.move(src_path, dest_path)
        count += 1
        print(f"Moved: {file}")


if count == 0:
    print("No .jpg files found in the source folder.")
else:
    print(f"\n All done! {count} JPG file(s) moved to: {destination_folder}")
