// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f05c20、FUN_00f05ccc，操作全局量 PTR_s_pm_sft_cfg0_00f70cf0、DAT_00f70cb4，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f05f00
// 地址：0xf05f00
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f05f00(void)

{
  int iVar1;
  int iVar2;
  uint local_18;
  uint local_14;

  iVar2 = 1;
  do {
    local_18 = 0;
    local_14 = 0;
    iVar1 = FUN_00f05c20((&PTR_s_pm_sft_cfg0_00f70cf0)[iVar2],&local_14);
    if (((iVar1 == 0) &&
        (iVar1 = FUN_00f05c20(*(undefined4 *)(&DAT_00f70cb4 + iVar2 * 4),&local_18), iVar1 == 0)) &&
       (local_18 != 0)) {
      *(uint *)(iVar2 * 4 + -0x63ffff80) = local_18 & local_14 | local_18 << 0x10;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0xc);
  FUN_00f05ccc();
  return 0;
}
