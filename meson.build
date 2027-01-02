project('opencode_2026', 'c', version : '2.6.7', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('dl'), dependency('m')]

executable('opencode_2026', 'bin/main.c', 'src/events.c', 'src/options.c', 'src/input.c', dependencies : deps, install : true)
