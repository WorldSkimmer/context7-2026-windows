project('context7_2026', 'c', version : '4.9.22', default_options : ['c_std=c11', 'warning_level=1'])

c = meson.get_compiler('c')
deps = [dependency('threads'), dependency('dl')]

executable('context7_2026', 'bin/main.c', 'src/input.c', dependencies : deps, install : true)
