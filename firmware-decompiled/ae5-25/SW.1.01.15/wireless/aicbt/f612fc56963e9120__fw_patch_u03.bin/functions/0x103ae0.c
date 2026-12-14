// 功能：实现 entry_00103ae0：处理相关业务逻辑；调用 func_0x000b3738、func_0x000ab848、func_0x00099984、func_0x000d853c、func_0x000d7d20，操作全局量 DAT_0016a264，根据条件分支处理，读写参数对象字段。
// 名称：entry_00103ae0
// 地址：0x103ae0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00103ae0(uint param_1,uint param_2,uint param_3,uint param_4,undefined2 param_5)

{
  short sVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined2 extraout_r1;
  undefined2 extraout_r1_00;
  int iVar5;
  int extraout_r1_01;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  short local_30;
  undefined1 local_2e;
  byte local_2d;
  uint local_2c;
  uint local_28;
  int local_24;

  uVar6 = param_1 >> 8;
  iVar7 = *(int *)(&DAT_0016a264 + uVar6 * 4);
  iVar5 = uVar6 * 0x3c;
  *(short *)(iVar5 + 0x16a0c0) = (short)param_2;
  *(short *)(iVar5 + 0x16a0c2) = (short)param_3;
  *(short *)(iVar5 + 0x16a0c8) = (short)param_4;
  *(undefined2 *)(iVar5 + 0x16a0ca) = param_5;
  uVar8 = 0;
  if (*(char *)(iVar7 + 0x36) == '\x01') {
    uVar8 = func_0x000b3738(uVar6 & 0xff);
  }
  *(undefined1 *)(uVar6 * 0x3c + 0x16a0cc) = 0;
  iVar5 = func_0x000ab848();
  if ((int)((iVar5 + uVar8) * 0x10) < 0) {
    *(undefined1 *)(uVar6 * 0x3c + 0x16a0cc) = 2;
  }
  local_38 = param_4;
  if (2 < param_4) {
    local_38 = 2;
  }
  local_34 = param_4 << 1;
  local_2e = 0;
  sVar1 = (short)(param_1 >> 8) + 0x80;
  local_2d = (byte)(uVar8 >> 1) & 1;
  local_40 = param_3;
  local_3c = param_2;
  local_30 = sVar1;
  if (*(short *)(iVar7 + 0x364) != -1) {
    local_40 = param_3;
    local_3c = param_2;
    uVar2 = func_0x00099984(uVar6 & 0xff);
    if (uVar2 < local_40) {
      iVar5 = func_0x000d853c(local_40,uVar2);
      uVar2 = (iVar5 + 1) * uVar2 & 0xffff;
    }
    if (uVar2 <= local_3c) {
      local_40 = uVar2;
      local_3c = uVar2;
    }
  }
  if (*(char *)(iVar7 + 0x36) == '\x01') {
    local_2d = local_2d ^ 1;
    local_38 = local_38 + 3;
    local_34 = local_34 + 3;
  }
  iVar5 = func_0x000d7d20(&local_40);
  if (iVar5 == 0) {
    iVar5 = uVar6 * 0x3c;
    *(uint *)(iVar5 + 0x16a0e8) = local_28;
    *(uint *)(iVar5 + 0x16a0e4) = local_2c;
    *(uint *)(iVar5 + 0x16a0ec) = local_38;
    *(int *)(iVar5 + 0x16a0f0) = local_34;
    *(short *)(iVar5 + 0x16a0f4) = local_30;
    *(undefined4 *)(iVar5 + 0x16a0f8) = 0;
    *(undefined1 *)(iVar5 + 0x16a0f6) = 0;
    if (*(char *)(iVar7 + 0x36) == '\0') {
      uVar8 = local_28 & 0xffff;
    }
    else {
      uVar8 = func_0x000a9478(local_28 & 0xffff,local_2c & 0xffff,uVar8 >> 1,*(char *)(iVar7 + 0x36)
                              ,local_34);
    }
    uVar2 = local_2c;
    *(short *)(uVar6 * 0x3c + 0x16a0c6) = (short)uVar8;
    *(short *)(uVar6 * 0x3c + 0x16a0c4) = (short)local_2c;
    if (*(char *)(iVar7 + 0x36) == '\x01') {
      if (local_2c == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      func_0x000d8648(uVar8 + 1,uVar2);
      *(undefined2 *)(uVar6 * 0x3c + 0x16a0c6) = extraout_r1;
    }
    if (*(short *)(iVar7 + 0x364) != -1) {
      iVar5 = func_0x00099984(uVar6 & 0xff);
      uVar8 = local_2c;
      if (iVar5 == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      func_0x000d8648(uVar8,iVar5);
      if (extraout_r1_01 == 0) {
        uVar8 = (uint)*(ushort *)(uVar6 * 0x3c + 0x16a0c6);
        uVar4 = func_0x00099a20(uVar6 & 0xff,uVar8,uVar8 + (local_24 - local_28) & 0xffff);
        if (local_2c == 0) {
          (*_DAT_00161990)(0,0,0);
        }
        func_0x000d8648(uVar4,local_2c);
        *(undefined2 *)(uVar6 * 0x3c + 0x16a0c6) = extraout_r1_00;
      }
    }
    *(undefined1 *)(uVar6 * 0x3c + 0x16a0cd) = 1;
    if (*(char *)(iVar7 + 0x36) == '\0') {
      func_0x0009973c(uVar6 & 0xff,0x17,0,1);
    }
    FUN_001036a4(uVar6 & 0xff);
    func_0x0009a1b4(param_1);
    func_0x000826d4(param_1,0x2e);
  }
  else {
    puVar3 = (undefined1 *)func_0x00081fe8(0x1103,0,0x14,8);
    *puVar3 = 0x20;
    *(short *)(puVar3 + 2) = sVar1;
    *(undefined2 *)(puVar3 + 6) = 0;
    puVar3[4] = *(undefined1 *)(iVar7 + 0x3c);
    func_0x000d3ca8();
  }
  return;
}
