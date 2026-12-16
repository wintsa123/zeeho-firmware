// 功能：实现 entry_00103774：处理相关业务逻辑；调用 func_0x00081f58、func_0x00082794、func_0x000b3738、func_0x000a9448、func_0x000d8648，操作全局量 DAT_0016a264，根据条件分支处理，读写参数对象字段。
// 名称：entry_00103774
// 地址：0x103774
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00103774(uint param_1,uint param_2,uint param_3,uint param_4,ushort param_5,
                   ushort param_6)

{
  undefined2 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 extraout_r1;
  undefined2 extraout_r1_00;
  uint extraout_r1_01;
  int extraout_r1_02;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint local_60;
  uint local_58;
  int local_54;
  uint local_50;
  short local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  short local_38;
  undefined1 local_36;
  byte local_35;
  uint local_34;
  uint local_30;
  uint local_2c;

  uVar8 = (uint)param_5;
  uVar9 = (uint)param_6;
  uVar10 = param_1 >> 8;
  iVar11 = *(int *)(&DAT_0016a264 + uVar10 * 4);
  func_0x00081f58(0x605,param_1);
  if (((((param_4 - 6 & 0xffff) < 0x53b) && (-1 < (int)((param_3 | param_4) << 0x1f))) &&
      (param_3 < param_4)) &&
     (((uVar8 != 0 && (uVar8 <= param_4 >> 1)) &&
      ((uVar9 < 0x29 && ((uVar9 + uVar8) * 2 < param_4)))))) {
    iVar4 = func_0x00082794(param_1);
    if (iVar4 == 1) {
      *(undefined1 *)(uVar10 * 0x3c + 0x16a0cd) = 0;
    }
    iVar4 = uVar10 * 0x3c;
    uVar1 = (undefined2)param_4;
    *(undefined2 *)(iVar4 + 0x16a0c0) = uVar1;
    *(undefined2 *)(iVar4 + 0x16a0c2) = uVar1;
    *(ushort *)(iVar4 + 0x16a0c8) = param_5;
    *(undefined2 *)(iVar4 + 0x16a0c4) = uVar1;
    *(short *)(iVar4 + 0x16a0c6) = (short)param_3;
    *(ushort *)(iVar4 + 0x16a0ca) = param_6;
    *(char *)(iVar4 + 0x16a0cc) = (char)param_2;
    local_60 = 0;
    uVar2 = (undefined1)(param_1 >> 8);
    if (*(char *)(iVar11 + 0x36) == '\x01') {
      local_60 = func_0x000b3738(uVar2);
      local_60 = local_60 >> 1;
    }
    uVar7 = uVar8;
    if (2 < uVar8) {
      uVar7 = 2;
    }
    local_54 = uVar7 + *(byte *)(iVar11 + 0x36);
    local_3c = uVar8 << 1;
    local_36 = 0;
    local_4c = (short)(param_1 >> 8) + 0x80;
    local_35 = (byte)local_60 & 1;
    local_58 = param_4;
    local_48 = param_4;
    local_44 = param_4;
    local_40 = local_54;
    local_38 = local_4c;
    if (*(byte *)(iVar11 + 0x36) != 0) {
      param_3 = func_0x000a9448(param_3,param_4,local_60);
    }
    uVar7 = local_58;
    local_50 = param_3;
    if (*(char *)(iVar11 + 0x36) == '\x01') {
      iVar4 = local_58 - 1;
      if (local_58 == 0) {
        (*_DAT_00161990)(0,0);
      }
      func_0x000d8648(iVar4 + param_3,uVar7);
      local_35 = local_35 ^ 1;
      local_40 = local_40 + 3;
      local_3c = local_3c + 3;
      local_54 = local_54 + 3;
      local_50 = extraout_r1_01;
    }
    local_30 = local_50;
    local_2c = local_50;
    local_34 = local_58;
    iVar5 = func_0x000d7dfc(&local_58);
    iVar4 = 0;
    if (iVar5 != 0) {
      iVar4 = func_0x00082794(param_1);
      if (iVar4 == 1) {
        iVar4 = func_0x000d7d20(&local_48);
        if (iVar4 == 0) {
          iVar4 = 2;
        }
        else {
          iVar4 = 1;
        }
      }
      else {
        iVar4 = 1;
      }
    }
    iVar5 = uVar10 * 0x3c;
    *(uint *)(iVar5 + 0x16a0e8) = local_30;
    *(uint *)(iVar5 + 0x16a0e4) = local_34;
    *(int *)(iVar5 + 0x16a0ec) = local_40;
    *(int *)(iVar5 + 0x16a0f0) = local_3c;
    *(short *)(iVar5 + 0x16a0f4) = local_38;
    *(undefined4 *)(iVar5 + 0x16a0f8) = 0;
    *(undefined1 *)(iVar5 + 0x16a0f6) = 0;
    if (*(char *)(iVar11 + 0x36) == '\0') {
      uVar7 = local_30 & 0xffff;
    }
    else {
      uVar7 = func_0x000a9478(local_30 & 0xffff,local_34 & 0xffff,local_60);
    }
    uVar3 = local_34;
    *(short *)(uVar10 * 0x3c + 0x16a0c6) = (short)uVar7;
    if (*(char *)(iVar11 + 0x36) == '\x01') {
      if (local_34 == 0) {
        (*_DAT_00161990)(0,0);
      }
      func_0x000d8648(uVar7 + 1,uVar3);
      *(undefined2 *)(uVar10 * 0x3c + 0x16a0c6) = extraout_r1;
    }
    if (*(short *)(iVar11 + 0x364) != -1) {
      iVar5 = func_0x00099984(uVar2);
      uVar7 = local_34;
      if (iVar5 == 0) {
        (*_DAT_00161990)(0,0);
      }
      func_0x000d8648(uVar7,iVar5);
      if (extraout_r1_02 == 0) {
        uVar7 = (uint)*(ushort *)(uVar10 * 0x3c + 0x16a0c6);
        uVar6 = func_0x00099a20(uVar2,uVar7,uVar7 + (local_2c - local_30) & 0xffff);
        uVar7 = local_34;
        if (local_34 == 0) {
          (*_DAT_00161990)(0,0);
        }
        func_0x000d8648(uVar6,uVar7);
        *(undefined2 *)(uVar10 * 0x3c + 0x16a0c6) = extraout_r1_00;
      }
    }
    if (iVar4 == 1) {
      func_0x000a9a6e(uVar2,0x17,0x20,*(undefined1 *)(iVar11 + 0x39));
      FUN_001036fc(param_1,0x20);
    }
    else if (iVar4 == 2) {
      if (*(char *)(iVar11 + 0x36) == '\0') {
        func_0x000b3428(uVar2,*(undefined2 *)(uVar10 * 0x3c + 0x16a0c6),param_4,uVar8,uVar9,
                        (param_2 & 3) >> 1);
      }
      FUN_001036a4(uVar2);
      func_0x0009a1b4(param_1);
      func_0x000826d4(param_1,0x2e);
    }
    else if (iVar4 == 0) {
      func_0x000a9a30(uVar2,0x17,*(undefined1 *)(iVar11 + 0x39));
      func_0x000826d4(param_1,0x2f);
    }
    else {
      (*_DAT_00161990)(0,0);
    }
  }
  else {
    func_0x000a9a6e(param_1 >> 8 & 0xff,0x17,0x12,*(undefined1 *)(iVar11 + 0x39));
  }
  return;
}
