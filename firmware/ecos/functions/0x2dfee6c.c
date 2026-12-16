// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc6d98，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dfee6c
// 地址：0x2dfee6c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dfee6c(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int unaff_gp;

  uVar6 = (uint)*(ushort *)(param_2 + 0x14);
  iVar8 = param_3 + *(int *)(param_2 + 0x2c);
  if (uVar6 == 0xffff) {
    *(short *)(param_2 + 0x14) = (short)param_3;
    *(undefined1 *)(unaff_gp + -0x1e379) = 0;
    FUN_ram_02dc6d98();
  }
  else {
    iVar5 = 0x80;
    do {
      iVar7 = uVar6 + *(int *)(param_2 + 0x2c);
      uVar6 = (uint)*(ushort *)(iVar7 + 0x74);
      if (uVar6 == 0xffff) {
        cVar2 = *(char *)(iVar8 + 0x78);
        *(short *)(iVar7 + 0x74) = (short)param_3;
        if (cVar2 != '\x03') {
          *(undefined4 *)(iVar7 + 0x68) = *(undefined4 *)(iVar8 + 100);
        }
        break;
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  if (*(char *)(iVar8 + 0x78) != '\x03') {
    uVar1 = *(ushort *)(param_2 + 0x20);
    uVar3 = *(short *)(param_2 + 0x24) + 0x7fU & 0xff80;
    *(ushort *)(param_2 + 0x24) = uVar3;
    if (uVar3 < uVar1) {
      sVar4 = (uVar3 + ((short)*(undefined4 *)(param_2 + 0x30) - uVar1)) -
              (short)*(undefined4 *)(param_2 + 0x2c);
    }
    else {
      sVar4 = uVar3 - uVar1;
    }
    *(short *)(iVar8 + 0x76) = sVar4;
    *(short *)(param_2 + 0x26) = *(short *)(param_2 + 0x26) - *(short *)(iVar8 + 0x76);
  }
  return;
}
