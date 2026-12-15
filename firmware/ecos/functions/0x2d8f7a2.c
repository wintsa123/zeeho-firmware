// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d14c64、FUN_ram_02e6c3c2、FUN_ram_02d136b8、FUN_ram_02d14ba8，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d8f7a2
// 地址：0x2d8f7a2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d8f7a2(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;

  uVar2 = (uint)*(byte *)(param_1 + 0x2d5af);
  *(undefined4 *)(param_1 + 0x2d4e0) = 0;
  iVar1 = 1 << (uVar2 + 1 & 0x1f);
  *(int *)(param_1 + 0x2d4e4) = iVar1;
  *(undefined4 *)(param_1 + 0x2d4e8) = 0;
  *(undefined4 *)(param_1 + 0x2d4f4) = 0;
  *(int *)(param_1 + 0x2d4f8) = iVar1;
  uVar3 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d530));
  uVar3 = FUN_ram_02e6c3c2(uVar3,1);
  FUN_ram_02d136b8(uVar3,0,0x40240000);
  iVar1 = FUN_ram_02d14ba8();
  *(int *)(param_1 + 0x2d4ec) = iVar1 << (uVar2 & 0x1f);
  uVar3 = FUN_ram_02d14c64(*(undefined4 *)(param_1 + 0x2d534));
  uVar3 = FUN_ram_02e6c3c2(uVar3,1);
  FUN_ram_02d136b8(uVar3,0,0x40240000);
  iVar1 = FUN_ram_02d14ba8();
  *(int *)(param_1 + 0x2d4fc) = iVar1 << (uVar2 & 0x1f);
  *(undefined4 *)(param_1 + 0x2d504) = 0;
  return 1;
}
