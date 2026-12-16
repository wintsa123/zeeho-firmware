// 功能：处理 mm 和 nm 共用的交互式内存编辑，按命令宽度读写并根据第一参数决定是否递增地址。
// 名称：FUN_00f10094
// 地址：0xf10094
// 组件：U-Boot
// 反编译器：Ghidra 12.2，结合静态指令复核

undefined4 FUN_00f10094(int param_1,char *param_2,int param_3,undefined4 *param_4)

{
  char *pcVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  int iVar8;
  char *local_24;

  piVar3 = DAT_00f101dc;
  puVar2 = DAT_00f101d8;
  if (param_3 == 2) {
    puVar7 = (uint *)*DAT_00f101d8;
    iVar8 = *DAT_00f101dc;
    local_24 = param_2;
    pcVar1 = DAT_00f101e4;
    if (((uint)param_2 & 1) == 0) {
      iVar8 = FUN_00f0abf4(*param_4,4,2,param_4,param_1);
      if (iVar8 < 0) {
        return 1;
      }
      iVar4 = FUN_00f58b4c(param_4[1],0,0x10);
      puVar7 = (uint *)(iVar4 + *DAT_00f101e0);
      pcVar1 = DAT_00f101e4;
    }
LAB_00f100f8:
    do {
      while( true ) {
        FUN_00f19ce4(DAT_00f101e8,puVar7);
        if (iVar8 == 4) {
          uVar6 = *puVar7;
          uVar5 = DAT_00f101ec;
        }
        else if (iVar8 == 2) {
          uVar6 = (uint)(ushort)*puVar7;
          uVar5 = DAT_00f101f0;
        }
        else {
          uVar6 = (uint)(byte)*puVar7;
          uVar5 = DAT_00f101f4;
        }
        FUN_00f19ce4(uVar5,uVar6);
        iVar4 = FUN_00f0a0b0(DAT_00f101f8);
        if (iVar4 != 0) break;
        if (param_1 != 0) {
          iVar4 = iVar8;
LAB_00f101c8:
          puVar7 = (uint *)((int)puVar7 + iVar4);
        }
      }
      if ((iVar4 == 1) && (*pcVar1 == '-')) {
        if (param_1 != 0) {
          iVar4 = -iVar8;
          goto LAB_00f101c8;
        }
        goto LAB_00f100f8;
      }
      uVar6 = FUN_00f58b4c(DAT_00f101e4,&local_24,0x10);
      if (local_24 == pcVar1) break;
      if (iVar8 == 4) {
        *puVar7 = uVar6;
      }
      else if (iVar8 == 2) {
        *(ushort *)puVar7 = (ushort)uVar6;
      }
      else {
        *(byte *)puVar7 = (byte)uVar6;
      }
      if (param_1 != 0) {
        puVar7 = (uint *)((int)puVar7 + iVar8);
      }
    } while (local_24 != pcVar1);
    *puVar2 = puVar7;
    uVar5 = 0;
    *piVar3 = iVar8;
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
