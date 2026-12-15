// 功能：将 DVD 播放 的 Get_Bitrate 请求转交 FUN_ram_02d603e2，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d21ef8
// 地址：0x2d21ef8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d21ef8(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_Get_Bitrate\n");
  uVar1 = FUN_ram_02d603e2(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_Get_Bitrate_Handler return value [%d]",uVar1);
  return 0;
}
