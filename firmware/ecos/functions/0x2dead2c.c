// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b5be、FUN_ram_02e26000，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dead2c
// 地址：0x2dead2c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dead2c(int param_1)

{
  if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
    if (*(int *)(param_1 + 0x410) != 0) {
      FUN_ram_02d1b5be();
    }
    *(undefined4 *)(param_1 + 0x410) = 0;
  }
  else {
    if (*(int *)(param_1 + 0x420) != 0) {
      *(int *)(param_1 + 0x410) = *(int *)(param_1 + 0x420);
    }
    if (*(int *)(param_1 + 0x410) != 0) {
      if (*(int *)(param_1 + 0x3ec) == 0) {
        FUN_ram_02d1b5be();
      }
      else {
        FUN_ram_02e26000(param_1 + 1000);
      }
    }
    *(undefined4 *)(param_1 + 0x420) = 0;
    *(undefined4 *)(param_1 + 0x410) = 0;
    if ((*(int *)(param_1 + 0x9bc) == 2) && (*(int *)(param_1 + 0x418) != 0)) {
      if (*(int *)(param_1 + 0x400) == 0) {
        FUN_ram_02d1b5be();
      }
      else {
        FUN_ram_02e26000(param_1 + 0x3fc);
      }
      *(undefined4 *)(param_1 + 0x418) = 0;
    }
    if (2 < *(uint *)(param_1 + 0x9bc)) {
      if (*(int *)(param_1 + 0x428) != 0) {
        FUN_ram_02d1b5be();
      }
      *(undefined4 *)(param_1 + 0x428) = 0;
    }
  }
  return 1;
}
