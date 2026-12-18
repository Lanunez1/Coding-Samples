# Adapted from Case_Study_4_Ice_Cream_Sales.ipynb; course case study; publication permission confirmed by repository owner.

#Weekly Sales

import random

def simulateday():
  customercount = 0
  extremeheat = False

  for hour in range (5):
    if random.randint(1,200) == 1:
      print(f"Extreme heat warning at hour {hour +1}! Ice cream store closed!")
      extremeheat = True
      break

    rolldice = random.randint(1,6)
    if rolldice <= 5:
      customercount += rolldice
    else:
      customercount += 10
  return customercount, extremeheat

totalcustomersperweek = 0
daysclosed = 0

for day in range(7):
  customercountperday, extremeheatperday = simulateday()
  totalcustomersperweek += customercountperday

  if extremeheatperday:
      daysclosed += 1
      print(f" Day closed due to heat. Customers served before closure: {customercountperday}")
  else:
      print(f"Daily customers served: {customercountperday}")


print("\n--- Weekly Summary ---")
print(f"Total customers served this week: {totalcustomersperweek}")
print(f"Average number of customers served this week: {totalcustomersperweek/7:.2f} ")
print(f"Days closed due to extreme heat: {daysclosed}")

# Simulate 10,000 times

import random

def simulateday():
    customercount = 0
    extremeheat = False

    for hour in range (5):
        if random.randint(1,200) == 1:
            #print(f"Extreme heat warning at hour {hour +1}! Ice cream store closed!")
            extremeheat = True
            break

        rolldice = random.randint(1,6)
        if rolldice <= 5:
            customercount += rolldice
        else:
            customercount += 10
    return customercount, extremeheat

totalcustomers = []
totaldaysclosed = []

for i in range (10000):
    totalcustomersperweek = 0
    daysclosedperweek = 0

    for i in range(7):
        customercountperday, extremeheatperday = simulateday()
        totalcustomersperweek += customercountperday
        if extremeheatperday:
            daysclosedperweek += 1

    totalcustomers.append(totalcustomersperweek)
    totaldaysclosed.append(daysclosedperweek)


avgcustomersperweek = sum(totalcustomers) / len(totalcustomers)
avgdaysclose = sum(totaldaysclosed) / len(totaldaysclosed)
percentagedaysclosed = (avgdaysclose / 7) * 100

print("--- Simulation Averages (10,000) ---")
print(f"Average customers served per week: {avgcustomersperweek:.2f}")
print(f"Average percentage of days closed due to extreme heat: {percentagedaysclosed:.2f}%")
