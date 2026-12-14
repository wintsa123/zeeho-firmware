// 功能：实现 entry_00108720：处理相关业务逻辑；调用 func_0x000841b0、func_0x0008c5e0、func_0x000a97b8、func_0x000a979a、func_0x00082754，使用字符串 "op:0x%x 0x%x\r "，并访问全局量 DAT_0016a258，根据条件分支处理。
// 名称：entry_00108720
// 地址：0x108720
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_00108720(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  byte bVar12;
  undefined1 local_29 [5];

  uVar8 = param_3 >> 8;
  iVar11 = *(int *)(&DAT_0016a258 + uVar8 * 4);
  if (*(char *)(iVar11 + 0x50) != '\0') goto LAB_001088f0;
  bVar3 = (byte)param_2[1] >> 1;
  if (bVar3 == 0x7f) {
    uVar1 = param_2[2];
    func_0x000841b0("op:0x%x 0x%x\r\n",0x7f,uVar1);
    bVar5 = 0x7f;
LAB_00108784:
    if ((*(char *)(iVar11 + 0x48) == '\0') && (iVar6 = func_0x0008c5e0(bVar3,uVar1), iVar6 == 0)) {
      if (bVar3 == 0x7f) {
        func_0x000a97b8(uVar8,uVar1,0xc,*(char *)(iVar11 + 0x36) == '\0');
      }
      else {
        func_0x000a979a(uVar8,bVar5,0xc,*(char *)(iVar11 + 0x36) == '\0');
      }
      goto LAB_001088f0;
    }
  }
  else {
    func_0x000841b0("op:0x%x 0x%x\r\n",bVar3,0);
    if (bVar3 != 0x7e) {
      uVar1 = 0;
      bVar5 = bVar3;
      goto LAB_00108784;
    }
    if (*(char *)(iVar11 + 0x48) == '\0') {
      func_0x000a979a(uVar8,0x7e,0xc,*(char *)(iVar11 + 0x36) == '\0');
      uVar1 = 0;
      bVar5 = 0x7e;
    }
    else {
      uVar1 = 0;
      bVar5 = 0x7e;
    }
  }
  bVar2 = param_2[1];
  bVar4 = bVar2 >> 1;
  if (bVar2 < 0x5a) {
    if ((0x12 < bVar4) && ((1 << (uint)(byte)(bVar4 - 0x13) & 0x3000031U) != 0)) {
      bVar12 = 0;
      goto LAB_0010884e;
    }
  }
  else if (bVar4 == 0x7f) {
    bVar12 = param_2[2];
    if (bVar12 < 0xe) {
      if (0xb < bVar12) {
LAB_0010884e:
        uVar9 = param_3 >> 8 & 0xff;
        iVar6 = *(int *)(&DAT_0016a258 + uVar8 * 4);
        if ((*(char *)(iVar6 + 0x2c8) != '\0') && ((int)((uint)bVar2 << 0x1f) < 0)) {
          if (*(byte *)(iVar6 + 0x2c6) == bVar4) {
            if ((bVar4 != 0x7f) || (*(byte *)(iVar6 + 0x2c7) == bVar12)) goto LAB_001087a8;
            iVar6 = func_0x00082754(uVar9 << 8 | 1);
            if (iVar6 == 0) goto LAB_001088f0;
          }
          else {
            iVar6 = func_0x00082754(uVar9 << 8 | 1);
            if (iVar6 == 0) goto LAB_001088f0;
            if (bVar4 != 0x7f) {
              func_0x000a979a(uVar9,bVar4,0x2a,1);
              goto LAB_001088f0;
            }
          }
          func_0x000a97b8(uVar9,bVar12,0x2a,1);
          goto LAB_001088f0;
        }
      }
    }
    else if (bVar12 == 0x15) goto LAB_0010884e;
  }
LAB_001087a8:
  local_29[0] = *param_2;
  iVar6 = func_0x00081f98(0x601,param_3,param_3,0x14);
  iVar7 = func_0x0008c6c8(iVar6,param_2 + 1,local_29);
  if (iVar7 == 2) {
    (*_DAT_00161994)(bVar5,bVar5,0,0);
    uVar10 = 0x1e;
    goto LAB_001088d2;
  }
  if (iVar7 == 0) {
    func_0x00081fec(iVar6);
    goto LAB_001088f0;
  }
  if (iVar7 == 4) {
    if ((bVar3 - 0x15 & 0xfb) != 0) {
      uVar10 = 0x19;
      goto LAB_001088d2;
    }
    func_0x00082048(iVar6 + -0xc);
    uVar10 = 0x1a;
  }
  else {
    uVar10 = 0x1e;
LAB_001088d2:
    func_0x00082048(iVar6 + -0xc);
    if (bVar3 == 0x7f) {
      func_0x000a97b8(uVar8,uVar1,uVar10,*(char *)(iVar11 + 0x36) == '\0');
      goto LAB_001088f0;
    }
  }
  func_0x000a979a(uVar8,bVar5,uVar10,*(char *)(iVar11 + 0x36) == '\0');
LAB_001088f0:
  if ((*(char *)(iVar11 + 0x187) != '\0') && (*(char *)(iVar11 + 0x2af) != '\0')) {
    func_0x00081e18(0x609,param_3,
                    (uint)*(ushort *)(iVar11 + 0x2c) - (uint)*(ushort *)(iVar11 + 0x2e));
    func_0x00081e18(0x60a,param_3,*(undefined2 *)(iVar11 + 0x2c));
  }
  return 0;
}
