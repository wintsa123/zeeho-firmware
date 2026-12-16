// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e215b6、program_number，使用字符串 "Error! %s failed due to NULL psi-monitor inst…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e216be
// 地址：0x2e216be
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e216be(int param_1,uint param_2)

{
  ushort *puVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c) == 0)) {
    FUN_ram_02e6869e("Error! %s failed due to NULL psi-monitor instance!!!\n",
                     "PSM_SetWorkingPGbyProgramNumber");
  }
  else {
    puVar1 = (ushort *)FUN_ram_02e215b6();
    if (puVar1 != (ushort *)0x0) {
      do {
        if (*puVar1 == param_2) {
          *(ushort **)(param_1 + 0x2c) = puVar1;
          return 1;
        }
        puVar1 = *(ushort **)(puVar1 + 8);
      } while (puVar1 != (ushort *)0x0);
      FUN_ram_02e6869e("Warning! %s failed due to no program_number(0x%02x) match!!!\n",
                       "PSM_SetWorkingPGbyProgramNumber",param_2);
    }
  }
  return 0;
}
