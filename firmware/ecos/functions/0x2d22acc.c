// 功能：将 CD 音频 的 ResetChkBxList 请求转交 FUN_ram_02d7aa90，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d22acc
// 地址：0x2d22acc
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d22acc(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_CDDA_ResetChkBxList\n");
  uVar1 = FUN_ram_02d7aa90();
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_CDDA_ResetChkBxList_Handler return value [%d]\n",uVar1);
  return 0;
}
