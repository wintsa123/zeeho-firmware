// 功能：将 DVD 播放 的 Set_InitialLanguageCodeForSubPicture 请求转交 FUN_ram_02d604d2，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d22342
// 地址：0x2d22342
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22342(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_Set_InitialLanguageCodeForSubPicture\n");
  uVar1 = FUN_ram_02d604d2(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_Set_InitialLanguageCodeForSubPicture_Handler return value [%d]",uVar1);
  return 0;
}
