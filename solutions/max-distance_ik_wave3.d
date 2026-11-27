// Author: Ivan Kazmenko (gassa@mail.ru)
module solution;
import std;

immutable int infinity = int.max / 2;

void main ()
{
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

		auto vis = new bool [n];
		vis[] = true;
		auto q = n.iota.array;
		while (!q.empty)
		{
			int [] r;
			foreach (u; q)
			{
				vis[u] = false;
				foreach (v; a[u])
				{
					if (d[v] > d[u] + 1)
					{
						d[v] = d[u] + 1;
						p[v] = u;
						if (!vis[v])
						{
							vis[v] = true;
							r ~= v;
						}
					}
				}
			}
			q = r;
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
