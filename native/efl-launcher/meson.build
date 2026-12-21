project('tizen-d1-efl-launcher', 'c', version: '0.1.0', default_options: ['c_std=c11', 'warning_level=3'])

elementary = dependency('elementary', required: true)

executable(
  'tizen-d1-launcher',
  'src/main.c',
  dependencies: elementary,
  install: false,
)
