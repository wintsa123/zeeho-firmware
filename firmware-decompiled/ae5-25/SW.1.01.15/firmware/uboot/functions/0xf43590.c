// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f41a78、FUN_00f4296c、FUN_00f42eb8、FUN_00f417a8、FUN_00f43464，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f43590
// 地址：0xf43590
// 组件：U-Boot
// 反编译器：Ghidra 12.2

int FUN_00f43590(undefined4 *param_1,undefined4 param_2,byte param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  undefined4 uVar9;
  undefined4 local_54;
  undefined1 auStack_50 [12];
  undefined1 *local_44 [5];
  int local_30;
  undefined1 *local_2c;
  undefined4 local_28;

  if (param_1 == (undefined4 *)0x0) {
    return 9;
  }
  *param_1 = 0;
  local_54 = param_2;
  iVar6 = FUN_00f41a78(local_44,&local_54,param_3 & 0x1e);
  if (iVar6 != 0) {
    return iVar6;
  }
  local_2c = auStack_50;
  local_28 = 0xf9879e;
  iVar6 = FUN_00f4296c(local_44,local_54);
  if (iVar6 == 0) {
    if (local_30 == 0) {
      iVar6 = 6;
    }
    else {
      iVar6 = 0;
    }
  }
  bVar8 = param_3 & 0x1f;
  if ((param_3 & 0x1c) == 0) {
    if (iVar6 != 0) {
      return iVar6;
    }
    if ((*(byte *)(local_30 + 0xb) & 0x10) != 0) {
      return 4;
    }
    if (((param_3 & 2) != 0) && ((*(byte *)(local_30 + 0xb) & 1) != 0)) {
      return 7;
    }
  }
  else {
    if (iVar6 == 0) {
      if ((*(byte *)(local_30 + 0xb) & 0x11) != 0) {
        return 7;
      }
      iVar7 = local_30;
      if ((param_3 & 4) != 0) {
        return 8;
      }
    }
    else {
      if (iVar6 == 4) {
        iVar6 = FUN_00f42eb8(local_44);
      }
      bVar8 = bVar8 | 8;
      iVar7 = local_30;
      if (iVar6 != 0) {
        return iVar6;
      }
    }
    puVar5 = local_44[0];
    local_30 = iVar7;
    if ((bVar8 & 8) != 0) {
      *(undefined1 *)(iVar7 + 0xe) = 0;
      *(undefined1 *)(iVar7 + 0xf) = 0;
      *(undefined1 *)(iVar7 + 0x11) = 0x46;
      *(undefined1 *)(iVar7 + 0x16) = 0;
      *(undefined1 *)(iVar7 + 0x17) = 0;
      *(undefined1 *)(iVar7 + 0x19) = 0x46;
      *(undefined1 *)(iVar7 + 0xb) = 0;
      *(undefined1 *)(iVar7 + 0x1c) = 0;
      *(undefined1 *)(iVar7 + 0x1d) = 0;
      *(undefined1 *)(iVar7 + 0x1e) = 0;
      *(undefined1 *)(iVar7 + 0x1f) = 0;
      *(undefined1 *)(iVar7 + 0x10) = 0x21;
      *(undefined1 *)(iVar7 + 0x18) = 0x21;
      iVar6 = FUN_00f417a8(*local_44[0],iVar7);
      *(undefined1 *)(iVar7 + 0x1a) = 0;
      *(undefined1 *)(iVar7 + 0x1b) = 0;
      *(undefined1 *)(iVar7 + 0x14) = 0;
      *(undefined1 *)(iVar7 + 0x15) = 0;
      puVar5[4] = 1;
      if (iVar6 != 0) {
        uVar9 = *(undefined4 *)(puVar5 + 0x30);
        iVar7 = FUN_00f43464(puVar5,iVar6);
        if (iVar7 != 0) {
          return iVar7;
        }
        *(int *)(local_44[0] + 0xc) = iVar6 + -1;
        iVar6 = FUN_00f41968(local_44[0],uVar9);
        if (iVar6 != 0) {
          return iVar6;
        }
      }
    }
  }
  if ((bVar8 & 8) != 0) {
    bVar8 = bVar8 | 0x20;
  }
  uVar9 = *(undefined4 *)(local_44[0] + 0x30);
  param_1[8] = local_30;
  param_1[7] = uVar9;
  *(byte *)((int)param_1 + 6) = bVar8;
  *(undefined1 *)((int)param_1 + 7) = 0;
  uVar9 = FUN_00f417a8(*local_44[0],local_30);
  param_1[4] = uVar9;
  bVar8 = *(byte *)(local_30 + 0x1e);
  bVar1 = *(byte *)(local_30 + 0x1f);
  bVar2 = *(byte *)(local_30 + 0x1c);
  bVar3 = *(byte *)(local_30 + 0x1d);
  param_1[2] = 0;
  param_1[3] = (uint)bVar8 << 0x10 | (uint)bVar1 << 0x18 | (uint)bVar2 | (uint)bVar3 << 8;
  uVar4 = *(undefined2 *)(local_44[0] + 6);
  param_1[6] = 0;
  *param_1 = local_44[0];
  *(undefined2 *)(param_1 + 1) = uVar4;
  return 0;
}
