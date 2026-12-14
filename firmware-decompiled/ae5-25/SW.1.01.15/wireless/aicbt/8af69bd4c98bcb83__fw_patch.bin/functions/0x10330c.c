// 功能：实现 entry_0010330c：处理相关业务逻辑；调用 func_0x000b3450、func_0x000ab570、func_0x00099940、func_0x000d8254、func_0x000d7a38，操作全局量 DAT_0016a258，根据条件分支处理，读写参数对象字段。
// 名称：entry_0010330c
// 地址：0x10330c
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_0010330c(uint param_1,uint param_2,uint param_3,uint param_4,undefined2 param_5)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined2 extraout_r1;
  undefined2 extraout_r1_00;
  int iVar7;
  int extraout_r1_01;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint local_40;
  uint local_3c;
  uint local_38;
  int local_34;
  short local_30;
  undefined1 local_2e;
  byte local_2d;
  int local_2c;
  uint local_28;
  int local_24;

  uVar8 = param_1 >> 8;
  iVar9 = *(int *)(&DAT_0016a258 + uVar8 * 4);
  iVar7 = uVar8 * 0x3c;
  *(short *)(iVar7 + 0x16a0b4) = (short)param_2;
  *(short *)(iVar7 + 0x16a0b6) = (short)param_3;
  *(short *)(iVar7 + 0x16a0bc) = (short)param_4;
  *(undefined2 *)(iVar7 + 0x16a0be) = param_5;
  uVar10 = 0;
  if (*(char *)(iVar9 + 0x36) == '\x01') {
    uVar10 = func_0x000b3450(uVar8 & 0xff);
  }
  *(undefined1 *)(uVar8 * 0x3c + 0x16a0c0) = 0;
  iVar7 = func_0x000ab570();
  if ((int)((iVar7 + uVar10) * 0x10) < 0) {
    *(undefined1 *)(uVar8 * 0x3c + 0x16a0c0) = 2;
  }
  local_38 = param_4;
  if (2 < param_4) {
    local_38 = 2;
  }
  local_34 = param_4 << 1;
  local_2e = 0;
  sVar1 = (short)(param_1 >> 8) + 0x80;
  local_2d = (byte)(uVar10 >> 1) & 1;
  local_40 = param_3;
  local_3c = param_2;
  local_30 = sVar1;
  if (*(short *)(iVar9 + 0x364) != -1) {
    local_40 = param_3;
    local_3c = param_2;
    uVar3 = func_0x00099940(uVar8 & 0xff);
    if (uVar3 < local_40) {
      iVar7 = func_0x000d8254(local_40,uVar3);
      uVar3 = (iVar7 + 1) * uVar3 & 0xffff;
    }
    if (uVar3 <= local_3c) {
      local_40 = uVar3;
      local_3c = uVar3;
    }
  }
  if (*(char *)(iVar9 + 0x36) == '\x01') {
    local_2d = local_2d ^ 1;
    local_38 = local_38 + 3;
    local_34 = local_34 + 3;
  }
  iVar7 = func_0x000d7a38(&local_40);
  if (iVar7 == 0) {
    iVar7 = uVar8 * 0x3c;
    *(uint *)(iVar7 + 0x16a0dc) = local_28;
    *(int *)(iVar7 + 0x16a0d8) = local_2c;
    *(uint *)(iVar7 + 0x16a0e0) = local_38;
    *(int *)(iVar7 + 0x16a0e4) = local_34;
    *(short *)(iVar7 + 0x16a0e8) = local_30;
    *(undefined4 *)(iVar7 + 0x16a0ec) = 0;
    *(undefined1 *)(iVar7 + 0x16a0ea) = 0;
    if (*(char *)(iVar9 + 0x36) == '\0') {
      uVar10 = local_28 & 0xffff;
    }
    else {
      uVar2 = func_0x000a91a4(local_28,local_2c,uVar10 >> 1,*(char *)(iVar9 + 0x36),local_34);
      uVar10 = (uint)uVar2;
    }
    iVar7 = local_2c;
    *(short *)(uVar8 * 0x3c + 0x16a0ba) = (short)uVar10;
    *(short *)(uVar8 * 0x3c + 0x16a0b8) = (short)local_2c;
    if (*(char *)(iVar9 + 0x36) == '\x01') {
      if (local_2c == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      func_0x000d8360(uVar10 + 1,iVar7);
      *(undefined2 *)(uVar8 * 0x3c + 0x16a0ba) = extraout_r1;
    }
    if (*(short *)(iVar9 + 0x364) != -1) {
      iVar5 = func_0x00099940(uVar8 & 0xff);
      iVar7 = local_2c;
      if (iVar5 == 0) {
        (*_DAT_00161990)(0,0,0);
      }
      func_0x000d8360(iVar7,iVar5);
      if (extraout_r1_01 == 0) {
        uVar10 = (uint)*(ushort *)(uVar8 * 0x3c + 0x16a0ba);
        uVar6 = func_0x000999dc(uVar8 & 0xff,uVar10,uVar10 + (local_24 - local_28) & 0xffff);
        if (local_2c == 0) {
          (*_DAT_00161990)(0,0,0);
        }
        func_0x000d8360(uVar6,local_2c);
        *(undefined2 *)(uVar8 * 0x3c + 0x16a0ba) = extraout_r1_00;
      }
    }
    *(undefined1 *)(uVar8 * 0x3c + 0x16a0c1) = 1;
    if (*(char *)(iVar9 + 0x36) == '\0') {
      func_0x000996f8(uVar8 & 0xff,0x17,0,1);
    }
    FUN_00102ed8(uVar8 & 0xff);
    func_0x0009a170(param_1);
    func_0x00082694(param_1,0x2e);
  }
  else {
    puVar4 = (undefined1 *)func_0x00081f98(0x1103,0,0x14,8);
    *puVar4 = 0x20;
    *(short *)(puVar4 + 2) = sVar1;
    *(undefined2 *)(puVar4 + 6) = 0;
    puVar4[4] = *(undefined1 *)(iVar9 + 0x3c);
    func_0x000d39c0();
  }
  return;
}
