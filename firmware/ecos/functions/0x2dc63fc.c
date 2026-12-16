// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02dc6358、FUN_ram_02d1bb26、FUN_ram_02dc7470，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dc63fc
// 地址：0x2dc63fc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc63fc(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int unaff_gp;

  if ((param_2 != 0xffff) && (*(int *)(unaff_gp + -0xa98) != 0)) {
    iVar10 = *(int *)(param_1 + 0x2c);
    uVar2 = FUN_ram_02d1bb36();
    uVar8 = (uint)*(ushort *)(param_1 + 0x14);
    iVar9 = iVar10 + param_2;
    if (uVar8 == 0xffff) {
      FUN_ram_02dc6358(param_1);
    }
    else {
      iVar6 = 0x80;
      do {
        iVar7 = iVar10 + uVar8;
        uVar8 = (uint)*(ushort *)(iVar7 + 0x74);
        if (uVar8 == 0xffff) {
          uVar3 = *(undefined4 *)(iVar9 + 100);
          *(short *)(iVar7 + 0x74) = (short)param_2;
          *(undefined4 *)(iVar7 + 0x68) = uVar3;
          break;
        }
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    uVar1 = *(ushort *)(param_1 + 0x20);
    uVar4 = *(short *)(param_1 + 0x24) + 0x7fU & 0xff80;
    *(ushort *)(param_1 + 0x24) = uVar4;
    if (uVar4 < uVar1) {
      sVar5 = (uVar4 + ((short)*(undefined4 *)(param_1 + 0x30) - uVar1)) -
              (short)*(undefined4 *)(param_1 + 0x2c);
    }
    else {
      sVar5 = uVar4 - uVar1;
    }
    *(short *)(iVar9 + 0x76) = sVar5;
    *(short *)(param_1 + 0x26) = *(short *)(param_1 + 0x26) - *(short *)(iVar9 + 0x76);
    FUN_ram_02d1bb26(uVar2);
    FUN_ram_02dc7470();
  }
  return;
}
