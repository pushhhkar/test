def average(values):
    if not values:
        return 0
    return sum(values) / len(values)


def top_scores(values, limit=3):
    values.sort(reverse=True)
    return values[:limit]


scores = [72, 91, 84, 65]
print(f"Average: {average(scores):.1f}")
print(f"Top scores: {top_scores(scores)}")