// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02db5aec、FUN_ram_02db59ae、FUN_ram_02db5a82、FUN_ram_02db5944、FUN_ram_02db5a18，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d63e2a
// 地址：0x2d63e2a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d63e2a(int param_1,int param_2)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(param_1 + 0x60) != 0) {
    iVar1 = *(int *)(param_1 + 0xa8);
    if (iVar1 == 3) {
      if (*(char *)(param_1 + 0xb4) == '\x03') {
        FUN_ram_02db5aec();
      }
      else {
        FUN_ram_02db59ae();
      }
    }
    else if (iVar1 == 1) {
      if (*(char *)(param_1 + 0xb4) == '\x03') {
        FUN_ram_02db5a82();
      }
      else {
        FUN_ram_02db5944();
      }
    }
    else if (iVar1 == 2) {
      FUN_ram_02db5a18(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60));
    }
    *(undefined4 *)(param_1 + 0xa8) = 0;
    if (param_2 != 1) {
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
  }
  return;
}
