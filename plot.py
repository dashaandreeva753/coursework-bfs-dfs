import matplotlib.pyplot as plt

n = [100, 200, 300, 400, 500,
     600, 700, 800, 900, 1000]

bfs_matrix = [
    0.000022542953, 0.000061136007,
    0.000134516954, 0.000227723122,
    0.000350548029, 0.000488421917,
    0.000609003782, 0.000770527840,
    0.000979661226, 0.001170711994
]

bfs_list = [
    0.000027347803, 0.000141263008,
    0.000398205996, 0.000854452848,
    0.001639013052, 0.003320631027,
    0.007212033987, 0.013532826185,
    0.020278153896, 0.027722507000
]

dfs_matrix = [
    0.000015801191, 0.000056224108,
    0.000117253065, 0.000200049162,
    0.000303169966, 0.000426955938,
    0.000581437111, 0.000748319864,
    0.000940998077, 0.001147298098
]

dfs_list = [
    0.000030862808, 0.000150884867,
    0.000562876940, 0.001160861969,
    0.002072028875, 0.004975193024,
    0.011959646940, 0.021433926105,
    0.031193198919, 0.041301549911
]

plt.figure(figsize=(12, 7))

plt.plot(n, bfs_matrix, marker="o", label="BFS — матрица")
plt.plot(n, bfs_list, marker="o", label="BFS — список")
plt.plot(n, dfs_matrix, marker="o", label="DFS — матрица")
plt.plot(n, dfs_list, marker="o", label="DFS — список")

plt.xlabel("Количество вершин")
plt.ylabel("Время выполнения, с")
plt.title("Время выполнения BFS и DFS на полном графе")

plt.xticks(n)
plt.yscale("log")

plt.grid(True, which="major", alpha=0.4)
plt.grid(True, which="minor", alpha=0.1)
plt.legend()
plt.tight_layout()

plt.savefig("full_time.png", dpi=300)
plt.close()


bfs_matrix = [
    0.000015828848, 0.000049892902,
    0.000102836132, 0.000179044008,
    0.000278211832, 0.000396832943,
    0.000520921946, 0.000655896902,
    0.000829877853, 0.000995027065
]

bfs_list = [
    0.000000625134, 0.000001271963,
    0.000002287865, 0.000003149033,
    0.000004431009, 0.000004726171,
    0.000006379128, 0.000006719112,
    0.000007482052, 0.000008502960
]

dfs_matrix = [
    0.000014268875, 0.000049211025,
    0.000102408171, 0.000171305895,
    0.000259590149, 0.000364017963,
    0.000484546900, 0.000611460924,
    0.000770497084, 0.000915451050
]

dfs_list = [
    0.000001824141, 0.000003482103,
    0.000005776882, 0.000008368969,
    0.000009964943, 0.000012193918,
    0.000015210152, 0.000017314911,
    0.000019636869, 0.000021595955
]

plt.figure(figsize=(12, 7))

plt.plot(n, bfs_matrix, marker="o", label="BFS — матрица")
plt.plot(n, bfs_list, marker="o", label="BFS — список")
plt.plot(n, dfs_matrix, marker="o", label="DFS — матрица")
plt.plot(n, dfs_list, marker="o", label="DFS — список")

plt.xlabel("Количество вершин")
plt.ylabel("Время выполнения, с")
plt.title("Время выполнения BFS и DFS на графе-решётке")

plt.xticks(n)
plt.yscale("log")

plt.grid(True, which="major", alpha=0.4)
plt.grid(True, which="minor", alpha=0.1)

plt.legend()
plt.tight_layout()

plt.savefig("grid_time.png", dpi=300)
plt.close()

bfs_matrix = [
    0.000015821934, 0.000050127029,
    0.000106973886, 0.000188202858,
    0.000271840096, 0.000394518137,
    0.000509787083, 0.000657673836,
    0.000798676968, 0.000973979950
]

bfs_list = [
    0.000000555992, 0.000000875950,
    0.000001215935, 0.000001533985,
    0.000001924038, 0.000002380848,
    0.000002724886, 0.000003266096,
    0.000003671885, 0.000004173994
]

dfs_matrix = [
    0.000015082121, 0.000046140194,
    0.000093261003, 0.000156632185,
    0.000235980988, 0.000332350969,
    0.000444070101, 0.000566940069,
    0.000711014032, 0.000874121904
]

dfs_list = [
    0.000000645876, 0.000001291990,
    0.000001953125, 0.000002645969,
    0.000003382921, 0.000004114151,
    0.000004445791, 0.000005758047,
    0.000006205082, 0.000006610870
]

plt.figure(figsize=(12, 7))

plt.plot(n, bfs_matrix, marker="o", label="BFS — матрица")
plt.plot(n, bfs_list, marker="o", label="BFS — список")
plt.plot(n, dfs_matrix, marker="o", label="DFS — матрица")
plt.plot(n, dfs_list, marker="o", label="DFS — список")

plt.xlabel("Количество вершин")
plt.ylabel("Время выполнения, с")
plt.title("Время выполнения BFS и DFS на дереве")

plt.xticks(n)
plt.yscale("log")

plt.grid(True, which="major", alpha=0.4)
plt.grid(True, which="minor", alpha=0.1)

plt.legend()
plt.tight_layout()

plt.savefig("tree_time.png", dpi=300)
plt.close()

bfs_matrix = [
    0.000017086983, 0.000115931988,
    0.000268962145, 0.000481346130,
    0.000741229057, 0.001067547083,
    0.001451808929, 0.001891620159,
    0.002426590919, 0.002984029055
]

bfs_list = [
    0.000003458977, 0.000029500961,
    0.000085943937, 0.000194550037,
    0.000457491875, 0.000848253965,
    0.001260196924, 0.001724798918,
    0.002260488987, 0.002914213896
]

dfs_matrix = [
    0.000017429113, 0.000111271858,
    0.000268352032, 0.000485351801,
    0.000762181997, 0.001098562002,
    0.001501855135, 0.001951420069,
    0.002499870062, 0.003072762966
]

dfs_list = [
    0.000007017851, 0.000033364058,
    0.000089639902, 0.000202342987,
    0.000465162039, 0.000845314026,
    0.001278090954, 0.001755897045,
    0.002332101107, 0.003065541983
]

plt.figure(figsize=(12, 7))

plt.plot(n, bfs_matrix, marker="o", label="BFS — матрица")
plt.plot(n, bfs_list, marker="o", label="BFS — список")
plt.plot(n, dfs_matrix, marker="o", label="DFS — матрица")
plt.plot(n, dfs_list, marker="o", label="DFS — список")

plt.xlabel("Количество вершин")
plt.ylabel("Время выполнения, с")
plt.title("Время выполнения BFS и DFS на случайном графе")

plt.xticks(n)
plt.yscale("log")

plt.grid(True, which="major", alpha=0.4)
plt.grid(True, which="minor", alpha=0.1)

plt.legend()
plt.tight_layout()

plt.savefig("random_time.png", dpi=300)
plt.close()

memory_matrix = [
    40816, 161616, 362416,
    643216, 1004016, 1444816,
    1965616, 2566416, 3247216,
    4008016
]

memory_list = [
    159216, 638416, 1437616,
    2556816, 3996016, 5755216,
    7834416, 10233616, 12952816,
    15992016
]

plt.figure(figsize=(12, 7))

plt.plot(n, memory_matrix, marker="o",
         label="Матрица смежности")

plt.plot(n, memory_list, marker="o",
         label="Список смежности")

plt.xlabel("Количество вершин")
plt.ylabel("Занимаемая память, байт")
plt.title("Занимаемая память полного графа")

plt.xticks(n)
plt.ticklabel_format(style="plain", axis="y")

plt.grid(True, which="major", alpha=0.4)

plt.legend()
plt.tight_layout()

plt.savefig("full_memory.png", dpi=300)
plt.close()

memory_matrix = [
    40816, 161616, 362416,
    643216, 1004016, 1444816,
    1965616, 2566416, 3247216,
    4008016
]

memory_list = [
    6576, 13488, 20496,
    27536, 34576, 41648,
    48720, 55792, 62896,
    69968
]

plt.figure(figsize=(12, 7))

plt.plot(n, memory_matrix, marker="o",
         label="Матрица смежности")

plt.plot(n, memory_list, marker="o",
         label="Список смежности")

plt.xlabel("Количество вершин")
plt.ylabel("Занимаемая память, байт")
plt.title("Занимаемая память графа-решётки")

plt.xticks(n)
plt.yscale("log")

plt.grid(True, which="major", alpha=0.4)
plt.grid(True, which="minor", alpha=0.1)

plt.legend()
plt.tight_layout()

plt.savefig("grid_memory.png", dpi=300)
plt.close()

memory_matrix = [
    40816, 161616, 362416,
    643216, 1004016, 1444816,
    1965616, 2566416, 3247216,
    4008016
]

memory_list = [
    3984, 7984, 11984,
    15984, 19984, 23984,
    27984, 31984, 35984,
    39984
]

plt.figure(figsize=(12, 7))

plt.plot(n, memory_matrix, marker="o",
         label="Матрица смежности")

plt.plot(n, memory_list, marker="o",
         label="Список смежности")

plt.xlabel("Количество вершин")
plt.ylabel("Занимаемая память, байт")
plt.title("Занимаемая память дерева")

plt.xticks(n)
plt.yscale("log")

plt.grid(True, which="major", alpha=0.4)
plt.grid(True, which="minor", alpha=0.1)

plt.legend()
plt.tight_layout()

plt.savefig("tree_memory.png", dpi=300)
plt.close()

memory_matrix = [
    40816, 161616, 362416,
    643216, 1004016, 1444816,
    1965616, 2566416, 3247216,
    4008016
]

memory_list = [
    32496, 128976, 289456,
    513936, 802416, 1154896,
    1571376, 2051856, 2596336,
    3204816
]

plt.figure(figsize=(12, 7))

plt.plot(n, memory_matrix, marker="o",
         label="Матрица смежности")

plt.plot(n, memory_list, marker="o",
         label="Список смежности")

plt.xlabel("Количество вершин")
plt.ylabel("Занимаемая память, байт")
plt.title("Занимаемая память случайного графа")

plt.xticks(n)
plt.ticklabel_format(style="plain", axis="y")

plt.grid(True, which="major", alpha=0.4)

plt.legend()
plt.tight_layout()

plt.savefig("random_memory.png", dpi=300)
plt.close()