import time

def get_traffic_density():
    # Simulate real-time sensor (returning cars detected)
    return int(input("Enter number of cars waiting: "))

def run_traffic_controller():
    while True:
        density = get_traffic_density()
        if density > 10:
            green_time = 10
        else:
            green_time = 5
        print("GREEN for", green_time, "seconds")
        time.sleep(green_time)
        print("YELLOW for 2 seconds")
        time.sleep(2)
        print("RED for 5 seconds")
        time.sleep(5)

run_traffic_controller()