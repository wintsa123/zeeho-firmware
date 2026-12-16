// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc1524，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc251e
// 地址：0x2dc251e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02dc251e(int param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x220) < 0x3721) {
    uVar2 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x23c);
    uVar1 = (*(int *)(param_1 + 0x220) + -0x3720) / 0x930;
    uVar2 = FUN_ram_02dc1524(iVar3);
    uVar2 = (uVar2 >> 8 & 0xff) + param_2 + (uVar2 >> 0x10 & 0xff) * 0x3c;
    uVar2 = (uVar2 % 0x3c) * 0x100 + (uVar2 / 0x3c & 0xff) * 0x10000;
    uVar2 = (-0x96 - iVar3) + ((uVar2 >> 8 & 0xff) + (uVar2 >> 0x10) * 0x3c) * 0x4b;
    if (uVar1 < uVar2) {
      uVar2 = uVar1;
    }
  }
  *param_3 = uVar2;
  return 0;
}
