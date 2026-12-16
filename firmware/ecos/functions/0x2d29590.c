// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02d1a29e、FUN_ram_02ddb924，使用字符串 "[CMA Wrapper] %d: Uboot buffer use done, call…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d29590
// 地址：0x2d29590
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d29590(void)

{
  int iVar1;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x2a74) != 0) {
    return;
  }
  FUN_ram_02e6869e("[CMA Wrapper] %d: Uboot buffer use done, callback to linux.\n",0xbd);
  iVar1 = FUN_ram_02d1a29e();
  if (iVar1 != 0) {
    FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! flush & Invalidate all range fail.\n",
                     "_CMA_Wrapper_OnUbootBufUseDone",0xc1);
  }
  iVar1 = FUN_ram_02ddb924(4,0);
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_gp + -0x2a74) = 1;
    return;
  }
  FUN_ram_02e6869e("[CMA Wrapper] [%s:%d] ERROR! callback fail! returnValue=%d\n",
                   "_CMA_Wrapper_OnUbootBufUseDone",200,iVar1);
  return;
}
