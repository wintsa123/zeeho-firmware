// 功能：将 DVD 播放 的 Set_InitialLanguageCodeForAudio 请求转交 FUN_ram_02d604ba，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d222e6
// 地址：0x2d222e6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d222e6(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_Set_InitialLanguageCodeForAudio\n");
  uVar1 = FUN_ram_02d604ba(*(undefined2 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_Set_InitialLanguageCodeForAudio_Handler return value [%d]",uVar1);
  return 0;
}
