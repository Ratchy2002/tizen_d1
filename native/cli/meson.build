project('tizen-d1-cli', 'c', version: '0.1.0', default_options: ['c_std=c11', 'warning_level=3'])

cli = executable('tizen-d1ctl', 'src/main.c', install: false)
test('cli-help', cli, args: ['help'])
test('cli-about', cli, args: ['about'])
test('cli-components', cli, args: ['components'])
