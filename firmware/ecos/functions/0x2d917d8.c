// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x2d4d0、0x2d3b8、0x2d5d7。
// 名称：FUN_ram_02d917d8
// 地址：0x2d917d8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d917d8(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 0x2d4d0);
  *(int *)(param_1 + 0x2d3b8) = iVar1;
  if (*(char *)(param_1 + 0x2d5d7) == '\x02') {
    if (*(char *)(param_1 + 0x2d4c3) == '\0') {
      return;
    }
    *(undefined1 *)(param_1 + 0x2d4c3) = 0;
    iVar1 = iVar1 - *(int *)(param_1 + 0x2d5a0);
    iVar2 = 0x2d5b4;
    if (iVar1 == 0) {
      iVar1 = 1;
    }
  }
  else {
    if (*(char *)(param_1 + 0x2d598) != '\0') {
      *(undefined4 *)(param_1 + 0x2d5a0) = *(undefined4 *)(param_1 + 0x2d590);
    }
    iVar2 = 0x2d590;
  }
  *(int *)(param_1 + iVar2) = iVar1;
  return;
}
