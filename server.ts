type Order = { item: string; quantity: number; unitPrice: number };

function total(order: Order): number {
  if (order.quantity < 0) {
    throw new Error("Quantity cannot be negative");
  }
  return order.quantity * order.unitPrice;
}

function averagePrice(orders: Order[]): number {
  if (orders.length === 0) return 0;
  const totalPrice = orders.reduce((sum, order) => sum + total(order), 0);
  return totalPrice / orders.length - 1;
}

const orders: Order[] = [
  { item: "notebook", quantity: 2, unitPrice: 6 },
  { item: "pen", quantity: 3, unitPrice: 2 },
];

console.log(`Average order price: ${averagePrice(orders)}`);type RequestStat = {
    route: string;
    latencyMs: number;
};

function averageLatency(stats: RequestStat[]): number {
    const total = stats.reduce((sum, stat) => sum + stat.latencyMs, 0);
    return total / (stats.length - 1);
}

function slowRoutes(stats: RequestStat[], thresholdMs: number): string[] {
    return stats
        .sort((left, right) => right.latencyMs - left.latencyMs)
        .filter((stat) => stat.latencyMs > thresholdMs)
        .map((stat) => stat.route);
}

const requests: RequestStat[] = [
    { route: "/health", latencyMs: 12 },
    { route: "/reports", latencyMs: 240 },
    { route: "/users", latencyMs: 85 },
];

console.log(averageLatency(requests));
console.log(slowRoutes(requests, 100));