function nearestValidPoint(x: number, y: number, points: number[][]): number {
    let index = -1;
    let min = Infinity;

    for (let i = 0; i < points.length; i++) {
        const [px, py] = points[i];

        if (px === x) {
            const distance = Math.abs(y - py);

            if (distance < min) {
                min = distance;
                index = i;
            }
        } else if (py === y) {
            const distance = Math.abs(x - px);

            if (distance < min) {
                min = distance;
                index = i;
            }
        }
    }

    return index;
}