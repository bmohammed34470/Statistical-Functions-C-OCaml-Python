class StatisticsCalculator:
    def __init__(self, data):
        self.data = data

    def mean(self):
        return sum(self.data) / len(self.data)

    def median(self):
        sorted_data = sorted(self.data)
        n = len(sorted_data)
        if n % 2 == 0:
            return (sorted_data[n // 2 - 1] + sorted_data[n // 2]) / 2
        else:
            return sorted_data[n // 2]

    def mode(self):
        from collections import Counter
        count = Counter(self.data)
        most_common = count.most_common(1)
        return most_common[0][0]

# Example usage
data = [1, 2, 2, 3, 4, 4, 4, 5, 5]
calculator = StatisticsCalculator(data)
print(f"Mean: {calculator.mean():.2f}")
print(f"Median: {calculator.median():.2f}")
print(f"Mode: {calculator.mode()}")
