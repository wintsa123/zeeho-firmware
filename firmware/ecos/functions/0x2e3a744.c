// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2787a、FUN_ram_02e6869e，使用字符串 "Err: %s, %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e3a744
// 地址：0x2e3a744
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3a744(int param_1)

{
  int iVar1;

  if (param_1 == 1) {
    iVar1 = FUN_ram_02d2787a(0x2f);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Err: %s, %d\n","DRV_RTE_PowerEnable",0x6d);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  else {
    iVar1 = FUN_ram_02d2787a(0x2f,0);
    if (iVar1 != 0) {
      FUN_ram_02e6869e("Err: %s, %d\n","DRV_RTE_PowerEnable",0x86);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  }
  return;
}
