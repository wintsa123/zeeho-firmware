// 功能：将 DVD 录像 的 Get_TitleRecordDate 请求转交 FUN_ram_02d6ee62，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d23748
// 地址：0x2d23748
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23748(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_Get_TitleRecordDate\n");
  uVar1 = FUN_ram_02d6ee62(*(undefined1 *)(param_1 + 8),param_1 + 10,*(undefined1 *)(param_1 + 0x12)
                          );
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_Get_TitleRecordDate_Handler return value [%d]\n",uVar1);
  return 0;
}
