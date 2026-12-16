// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffe、0xffffff0f、0xfffffe0f。
// 名称：FUN_00f36d64
// 地址：0xf36d64
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f36d64(int *param_1,undefined2 *param_2)

{
  uint uVar1;
  int iVar2;

  *(byte *)(*param_1 + 0xec) = (byte)*param_2 | 0x40;
  *(undefined1 *)(*param_1 + 0xf0) = *(undefined1 *)((int)param_2 + 0xb);
  *(undefined1 *)(*param_1 + 0xf4) = *(undefined1 *)(param_2 + 5);
  *(undefined1 *)(*param_1 + 0xf8) = *(undefined1 *)((int)param_2 + 9);
  *(undefined1 *)(*param_1 + 0xfc) = *(undefined1 *)(param_2 + 4);
  iVar2 = *param_1;
  *(uint *)(iVar2 + 0xb0) = *(uint *)(*param_1 + 0xb0) & 0xfffffffe;
  uVar1 = *(uint *)(iVar2 + 0xb8);
  if ((*(uint *)(param_2 + 2) & 1) == 0) {
    *(uint *)(*param_1 + 0xb8) = uVar1 & 0xffffff0f | 0x80;
    return;
  }
  uVar1 = uVar1 & 0xfffffe0f;
  if ((*(uint *)(param_2 + 2) & 6) == 4) {
    uVar1 = uVar1 | 0x1c0;
  }
  else {
    uVar1 = uVar1 | 0xc0;
  }
  iVar2 = *param_1;
  *(uint *)(iVar2 + 0xb8) = uVar1;
  uVar1 = *(uint *)(iVar2 + 0xc4) & 0xffffdfff;
  if ((*(uint *)(param_2 + 2) & 2) != 0) {
    uVar1 = uVar1 | 0x2000;
  }
  *(uint *)(*param_1 + 0xc4) = uVar1;
  return;
}
