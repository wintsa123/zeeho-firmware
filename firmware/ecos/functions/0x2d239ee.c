// 功能：将 DVD 录像 的 GetCurPlayBackVideoAttribute 请求转交 FUN_ram_02d6ee92，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d239ee
// 地址：0x2d239ee
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d239ee(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_DVDVR_GetCurPlayBackVideoAttribute\n");
  uVar1 = FUN_ram_02d6ee92(param_1 + 8,param_1 + 0xc,param_1 + 0x10);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_DVDVR_GetCurPlayBackVideoAttribute_Handler return value [%d]\n",uVar1);
  return 0;
}
