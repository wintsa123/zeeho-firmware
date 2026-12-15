// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e26c80、FUN_ram_02e28b3e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e29ea2
// 地址：0x2e29ea2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e29ea2(char *param_1)

{
  code *pcVar1;
  int unaff_gp;
  char local_1d;
  int local_1c;

  local_1d = '\0';
  if (param_1 == (char *)0x0) {
    return 2;
  }
  pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x118);
  (*pcVar1)(&local_1d,pcVar1);
  if (local_1d == '\x05') {
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x134);
    (*pcVar1)(*param_1,pcVar1);
    if (*param_1 == '\x04') {
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x6ec);
      (*pcVar1)(param_1[2],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x6f4);
      (*pcVar1)(param_1[3],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x6fc);
      (*pcVar1)(param_1[4],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x704);
      (*pcVar1)(param_1[5],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x70c);
      (*pcVar1)(param_1[6],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x714);
      (*pcVar1)(param_1[7],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x71c);
      (*pcVar1)(param_1[8],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x724);
      (*pcVar1)(param_1[9],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x72c);
      (*pcVar1)(param_1[10],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x734);
      (*pcVar1)(param_1[0xb],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x73c);
      (*pcVar1)(param_1[0xc],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x744);
      (*pcVar1)(param_1[0xd],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x74c);
      (*pcVar1)(param_1[0xe],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x754);
      (*pcVar1)(param_1[0xf],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x75c);
      (*pcVar1)(param_1[0x10],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x764);
      (*pcVar1)(param_1[0x11],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x76c);
      (*pcVar1)(param_1[0x12],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x774);
      (*pcVar1)(param_1[0x13],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x77c);
      (*pcVar1)(param_1[0x14],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x784);
      (*pcVar1)(param_1[0x15],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x78c);
      (*pcVar1)(param_1[0x16],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x794);
      (*pcVar1)(param_1[0x17],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x79c);
      (*pcVar1)(param_1[0x18],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7a4);
      (*pcVar1)(param_1[0x19],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7ac);
      (*pcVar1)(param_1[0x1a],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7b4);
      (*pcVar1)(param_1[0x1b],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7bc);
      (*pcVar1)(param_1[0x1c],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7c4);
      (*pcVar1)(param_1[0x1d],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7cc);
      (*pcVar1)(param_1[0x1e],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x7d4);
      (*pcVar1)(param_1[0x1f],pcVar1);
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x844);
      (*pcVar1)(1,pcVar1);
    }
    else {
      FUN_ram_02e26c80();
    }
  }
  else if (local_1d == '\x06') {
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1d0);
    (*pcVar1)(*(undefined2 *)param_1,*(undefined2 *)(param_1 + 2),*(undefined2 *)(param_1 + 4),
              *(undefined2 *)(param_1 + 6),*(undefined2 *)(param_1 + 8),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1d8);
    (*pcVar1)(*(undefined2 *)(param_1 + 10),*(undefined2 *)(param_1 + 0xc),
              *(undefined2 *)(param_1 + 0xe),*(undefined2 *)(param_1 + 0x10),
              *(undefined2 *)(param_1 + 0x12),pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x9a0);
    (*pcVar1)(*(int *)(param_1 + 0x14) != 0,pcVar1);
    pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0xa1c);
    (*pcVar1)(&local_1c,pcVar1);
    if (local_1c == 0) {
      FUN_ram_02e28b3e();
      pcVar1 = *(code **)(*(int *)(unaff_gp + 0x7c0) + 0x1e0);
      (*pcVar1)(pcVar1);
    }
  }
  return 0;
}
