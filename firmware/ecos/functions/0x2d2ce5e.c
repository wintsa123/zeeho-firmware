// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[audmw] %s:%d - Error!"，并访问全局量 LAB_ram_02d2cef8，根据条件分支处理。
// 名称：FUN_ram_02d2ce5e
// 地址：0x2d2ce5e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d2ce5e(uint param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  if (param_1 < 0xb) {
    if (param_2 != (undefined4 *)0x0) {
      iVar2 = 0;
      do {
        if (*(int *)(unaff_gp + -0x292c) <= iVar2) {
LAB_ram_02d2cef8:
          FUN_ram_02e6869e("[audmw] %s:%d - Error! ","AUDIO_MW_GetSeatId",0x10f);
          pcVar1 = "FATAL ERROR! Cannot find corresponding source ID related to given eAppType=%d\n"
          ;
          uVar3 = param_1;
LAB_ram_02d2cf5a:
          FUN_ram_02e6869e(pcVar1,uVar3);
          return 0xffffffff;
        }
        if ((&DAT_ram_02e85bc0)[iVar2 * 2] == param_1) {
          uVar3 = (&DAT_ram_02e85bc4)[iVar2 * 2];
          if (uVar3 != 0xd) {
            for (iVar2 = 0; iVar2 < *(int *)(unaff_gp + -0x2930); iVar2 = iVar2 + 1) {
              if (*(uint *)(unaff_gp + -0x20218 + iVar2 * 8) == uVar3) {
                *param_2 = *(undefined4 *)(unaff_gp + iVar2 * 8 + -0x20214);
                return 0;
              }
            }
            FUN_ram_02e6869e("[audmw] %s:%d - Error! ","AUDIO_MW_GetSeatId",0x11f);
            pcVar1 = "FATAL ERROR! Cannot find corresponding seat ID related to eSourceId=%d\n";
            goto LAB_ram_02d2cf5a;
          }
          goto LAB_ram_02d2cef8;
        }
        iVar2 = iVar2 + 1;
      } while( true );
    }
    FUN_ram_02e6869e("[audmw] %s:%d - Error! ","AUDIO_MW_GetSeatId",0xf3);
    FUN_ram_02e6869e("Invalid pSeatID to be NULL!\n");
  }
  else {
    FUN_ram_02e6869e("[audmw] %s:%d - Error! ","AUDIO_MW_GetSeatId",0xee);
    FUN_ram_02e6869e("Invalid input eAppType = 0x%x\n",param_1);
  }
  return 0xfffffff8;
}
