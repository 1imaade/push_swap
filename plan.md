push_swap/
├── Makefile
├── README.md
├── push_swap.h
├── main.c                  main
│
├── stack/!
│   ├── stack_utils.c       ft_stack_new, sizelast,           add_back,add_front
│   └── stack_free.c        ft_stack_clear
│
├── operations/!
│   ├── swap.c              swap (static), sa, sb, ss
│   ├── push.c              push (static), pa, pb
│   ├── rotate.c            rotate (static), ra, rb, rr
│   └── reverse_rotate.c    rev_rotate (static), rra, rrb, rrr
│
├── parsing/
│   ├── parse_args.c        qra flags ou arguments
│   ├── parse_utils.c       atoi b 7imaya mn overflowchecknumber
│   ├── check_dup.c         doublons
│   └── error.c             "Error\n" f stderr + free
|
├── utils/
│   ├── disorder.c          compute_disorder
│   ├── index.c             3ti l kol node rank (0..n-1)
│   └── sort_utils.c        is_sorted, find_min, find_position
│
├── algorithms/
│   ├── sort_small.c        2, 3, 5 ar9am
│   ├── sort_simple.c       O(n²)
│   ├── sort_medium.c       O(n√n)
│   ├── sort_complex.c      O(n log n)
│   └── sort_adaptive.c     ikhtar algo 3la 7sab disorder
│
└── bench/
    ├── bench_count.c       7seb kol operation
    └── bench_print.c       affichi stats f stderr
