import os
import multiprocessing

def child_process():
    print("\n--- Child Process ---")
    print("Child PID:", os.getpid())
    print("Parent PID:", os.getppid())

if __name__ == "__main__":
    p = multiprocessing.Process(target=child_process)
    p.start()

    print("\n--- Parent Process ---")
    print("Parent PID:", os.getpid())
    print("Child PID:", p.pid)

    p.join()