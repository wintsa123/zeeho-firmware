// 功能：将 DVD 录像 的 Get_RepeatMode 请求转交 FUN_ram_02d6edd6，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d23842
// 地址：0x2d23842
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d23842(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_Get_RepeatMode\n");
  uVar1 = FUN_ram_02d6edd6(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_Get_RepeatMode_Handler return value [%d]\n",uVar1);
  return 0;
}
