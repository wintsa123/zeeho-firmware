// 功能：将 DVD 播放 的 Initialize 请求转交 FUN_ram_02d60152，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d218e8
// 地址：0x2d218e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d218e8(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVD_Initialize\n");
  FUN_ram_02d600e6(FUN_ram_02d23bb4);
  uVar1 = FUN_ram_02d60152(param_1 + 8,param_1 + 0x20,*(undefined4 *)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVD_Initialize_Handler return value [%d]",uVar1);
  return 0;
}
