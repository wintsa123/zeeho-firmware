// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2787a、FUN_ram_02e6869e，使用字符串 "Err: %s, %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e40b06
// 地址：0x2e40b06
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e40b06(int param_1)

{
  int iVar1;
  int unaff_gp;

  if (param_1 != 1) {
    *(char *)(unaff_gp + 0xea8) = (char)param_1;
    *(uint *)(*(int *)(unaff_gp + 0xf40) + 0x10) =
         *(uint *)(*(int *)(unaff_gp + 0xf40) + 0x10) | 0x2000;
    iVar1 = FUN_ram_02d2787a(0x38,0);
    if (iVar1 == 0) {
      return;
    }
    FUN_ram_02e6869e("Err: %s, %d\n","DRV_VENC_PowerEnable",0x6d2);
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  iVar1 = FUN_ram_02d2787a(0x38,1);
  if (iVar1 == 0) {
    *(uint *)(*(int *)(unaff_gp + 0xf40) + 0x10) =
         *(uint *)(*(int *)(unaff_gp + 0xf40) + 0x10) & 0xffffdfff;
    *(undefined1 *)(unaff_gp + 0xea8) = 1;
    *(undefined1 *)(unaff_gp + 0xeec) = 1;
    return;
  }
  FUN_ram_02e6869e("Err: %s, %d\n","DRV_VENC_PowerEnable",0x6ba);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}
