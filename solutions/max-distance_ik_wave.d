// Author: Ivan Kazmenko (gassa@mail.ru)
module solution;
import std;

immutable int infinity = int.max / 2;

void main ()
{
	rndGen.seed (263346);
	int n, m;
	while (readf !(" %s %s") (n, m) > 0)
	{
		auto a = new int [] [n];
		foreach (j; 0..m)
		{
			int u, v;
			readf !(" %s %s") (u, v);
			u -= 1;
			v -= 1;
			a[v] ~= u;
		}
		int x, y;
		readf !(" %s %s") (x, y);
		x -= 1;
		y -= 1;

		auto d = new int [n];
		d[] = infinity;
		d[y] = 0;
		auto p = new int [n];

		auto order = n.iota.array;
		bool changed = true;
		while (changed)
		{
			changed = false;
			randomShuffle (order);
			foreach (u; order)
			{
				foreach (v; a[u])
				{
					if (d[v] > d[u] + 1)
					{
						d[v] = d[u] + 1;
						p[v] = u;
						changed = true;
					}
				}
			}
		}

		if (d[x] == infinity)
		{
			writeln (-1);
		}
		else
		{
			writeln (d[x]);
			auto answer = [x];
			while (x != y)
			{
				x = p[x];
				answer ~= x;
			}
			writefln !("%(%s %)") (answer.map !(q{a + 1}));
		}
	}
}
