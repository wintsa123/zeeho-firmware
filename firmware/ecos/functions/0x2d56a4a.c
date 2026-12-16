// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5541e、FUN_ram_02d52ad4、FUN_ram_02d5545a、FUN_ram_02d554a8、FUN_ram_02d52ba8，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02d56a4a
// 地址：0x2d56a4a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d56a4a(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  ushort local_22;

  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (param_2 == 1) {
    if ((uVar1 >> 7 & 1) == 1) {
      FUN_ram_02d5541e(uVar1 & 0xf);
      FUN_ram_02d52ad4(uVar1 & 0xf);
    }
    if ((int)uVar2 < 0) {
      uVar1 = uVar2 >> 0x18 & 0x3f;
      FUN_ram_02d5545a(uVar1);
      FUN_ram_02d554a8(uVar2 >> 0x1e & 1);
      FUN_ram_02d52ba8(uVar1,0);
    }
    if ((uVar2 >> 0x17 & 1) == 0) {
      return 0;
    }
    uVar1 = uVar2 >> 0x10 & 0xf;
    FUN_ram_02d554e8(uVar1);
  }
  else {
    local_22 = 0;
    if ((uVar1 >> 7 & 1) == 1) {
      FUN_ram_02d5523e(uVar1 & 0xf,&local_22);
      FUN_ram_02d5541e(local_22);
      FUN_ram_02d52ad4(local_22);
    }
    if ((int)uVar2 < 0) {
      FUN_ram_02d5523e(uVar2 >> 0x18 & 0xf,&local_22);
      FUN_ram_02d5545a(local_22 & 0x3f);
      FUN_ram_02d554a8(local_22 >> 6 & 1);
      FUN_ram_02d52ba8(local_22,0);
    }
    if ((uVar2 >> 0x17 & 1) == 0) {
      return 0;
    }
    FUN_ram_02d5523e(uVar2 >> 0x10 & 0xf,&local_22);
    FUN_ram_02d554e8(local_22);
    uVar1 = (uint)local_22;
  }
  FUN_ram_02d52cd6(uVar1);
  return 0;
}
