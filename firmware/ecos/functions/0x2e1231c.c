// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7f3a0、FUN_ram_02d7f408、FUN_ram_02e6869e，使用字符串 "[MKV] Data Error Trigger....,but no idx Go Ne…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e1231c
// 地址：0x2e1231c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1231c(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int local_20;
  undefined1 auStack_1c [4];

  if (*(int *)(param_1 + 0x3768) == 0) {
    if ((param_3 == 0) && (5 < *(int *)(param_1 + 0x3778))) {
      *param_4 = 3;
    }
    if (*(int *)(param_1 + 0x3898) != -1) {
      FUN_ram_02d7f3a0(*(int *)(param_1 + 0x3898),&local_20,auStack_1c);
      if (local_20 - 1U < 2) {
        *param_4 = 2;
        FUN_ram_02d7f408(*(undefined4 *)(param_1 + 0x3898));
        return 0;
      }
      return 0;
    }
    if (*(int *)(param_1 + 0x389c) == -1) {
      return 0;
    }
    uVar1 = 0;
  }
  else {
    if (param_3 != 0) {
      return 0;
    }
    if (((*(uint *)(param_1 + 0x29e8) == 0) ||
        (*(uint *)(param_1 + 0x29e8) <= *(uint *)(param_1 + 0x383c))) ||
       (*(int *)(param_1 + 0x3778) == -1)) {
      FUN_ram_02e6869e("[MKV] Data Error Trigger....,but no idx Go Next File...!\n");
      uVar1 = 3;
    }
    else {
      uVar1 = 1;
    }
  }
  *param_4 = uVar1;
  return 0;
}
