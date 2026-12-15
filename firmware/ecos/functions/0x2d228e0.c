// 功能：将 CD 音频 的 Get_PowerOffResumeInfo 请求转交 FUN_ram_02d7aa18，把结果写入请求块偏移 4。
// 名称：FUN_ram_02d228e0
// 地址：0x2d228e0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d228e0(int param_1)

{
  undefined4 uVar1;

  FUN_ram_02e6869e("IPC_CDDA_Get_PowerOffResumeInfo\n");
  uVar1 = FUN_ram_02d7aa18(param_1 + 8);
  *(undefined4 *)(param_1 + 4) = uVar1;
  FUN_ram_02e6869e("IPC_CDDA_Get_PowerOffResumeInfo_Handler return value [%d]\n",uVar1);
  return 0;
}
