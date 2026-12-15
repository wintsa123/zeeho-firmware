// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02d4d058，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02d4cfe0
// 地址：0x2d4cfe0
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d4cfe0(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  uVar2 = 0;
  iVar7 = 0;
  iVar5 = 0;
  iVar6 = 0;
  bVar1 = true;
  uVar4 = param_2 - 1U;
  do {
    uVar4 = uVar4 & 0xff;
    if (param_3 <= uVar4) {
      if ((*(uint *)(param_1 + (param_2 - 1U) * 0x18 + 0x560) >> 6 & 3) == 1) {
        uVar4 = 0x19;
      }
      else {
        uVar4 = 0x1e;
      }
      return uVar2 / uVar4 + iVar7 + (iVar5 + iVar6 * 0x3c) * 0x3c;
    }
    uVar3 = *(uint *)(param_1 + uVar4 * 0x18 + 0x55c);
    if ((uVar3 >> 0x1c & 3) == 1) {
      if ((uVar3 >> 0x1e == 1) || (bVar1)) {
        bVar1 = false;
        goto LAB_ram_02d4d058;
      }
    }
    else {
      bVar1 = true;
LAB_ram_02d4d058:
      uVar3 = *(uint *)(param_1 + uVar4 * 0x18 + 0x560);
      iVar6 = iVar6 + (uVar3 >> 0x18 & 0xf) + (uVar3 >> 0x1c) * 10;
      iVar5 = iVar5 + (uVar3 >> 0x10 & 0xf) + (uVar3 >> 0x14 & 0xf) * 10;
      iVar7 = iVar7 + (uVar3 >> 8 & 0xf) + (uVar3 >> 0xc & 0xf) * 10;
      uVar2 = uVar2 + (uVar3 & 0xf) + (uVar3 >> 4 & 3) * 10;
    }
    uVar4 = uVar4 + 1;
  } while( true );
}
