// 功能：实现 entry_0010a2d0：处理相关业务逻辑；调用 func_0x000841f0、func_0x0008c624、func_0x000a9a8c、func_0x000a9a6e、func_0x00082794，使用字符串 "op:0x%x 0x%x\r "，并访问全局量 DAT_0016a264，根据条件分支处理。
// 名称：entry_0010a2d0
// 地址：0x10a2d0
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 entry_0010a2d0(undefined4 param_1,undefined1 *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  undefined1 uVar11;
  undefined1 local_29 [5];

  uVar9 = param_3 >> 8;
  iVar8 = *(int *)(&DAT_0016a264 + uVar9 * 4);
  if (*(char *)(iVar8 + 0x50) != '\0') goto LAB_0010a4a2;
  bVar2 = (byte)param_2[1] >> 1;
  if (bVar2 == 0x7f) {
    uVar11 = param_2[2];
    func_0x000841f0("op:0x%x 0x%x\r\n",0x7f,uVar11);
    bVar4 = 0x7f;
LAB_0010a334:
    if ((*(char *)(iVar8 + 0x48) == '\0') && (iVar5 = func_0x0008c624(bVar2,uVar11), iVar5 == 0)) {
      if (bVar2 == 0x7f) {
        func_0x000a9a8c(uVar9 & 0xff,uVar11,0xc,*(char *)(iVar8 + 0x36) == '\0');
      }
      else {
        func_0x000a9a6e(uVar9 & 0xff,bVar2,0xc,*(char *)(iVar8 + 0x36) == '\0');
      }
      goto LAB_0010a4a2;
    }
  }
  else {
    func_0x000841f0("op:0x%x 0x%x\r\n",bVar2,0);
    if (bVar2 != 0x7e) {
      uVar11 = 0;
      bVar4 = bVar2;
      goto LAB_0010a334;
    }
    if (*(char *)(iVar8 + 0x48) == '\0') {
      func_0x000a9a6e(uVar9 & 0xff,0x7e,0xc,*(char *)(iVar8 + 0x36) == '\0');
      uVar11 = 0;
      bVar4 = 0x7e;
    }
    else {
      uVar11 = 0;
      bVar4 = 0x7e;
    }
  }
  uVar9 = uVar9 & 0xff;
  bVar1 = param_2[1];
  bVar3 = bVar1 >> 1;
  if (bVar1 < 0x5a) {
    if ((0x12 < bVar3) && ((1 << (uint)(byte)(bVar3 - 0x13) & 0x3000031U) != 0)) {
      bVar10 = 0;
      goto LAB_0010a406;
    }
  }
  else if (bVar3 == 0x7f) {
    bVar10 = param_2[2];
    if (bVar10 < 0xe) {
      if (0xb < bVar10) {
LAB_0010a406:
        iVar5 = *(int *)(&DAT_0016a264 + uVar9 * 4);
        if ((*(char *)(iVar5 + 0x2c8) != '\0') && ((int)((uint)bVar1 << 0x1f) < 0)) {
          if (*(byte *)(iVar5 + 0x2c6) == bVar3) {
            if ((bVar3 != 0x7f) || (*(byte *)(iVar5 + 0x2c7) == bVar10)) goto LAB_0010a35a;
            iVar5 = func_0x00082794(uVar9 << 8 | 1);
            if (iVar5 == 0) goto LAB_0010a4a2;
          }
          else {
            iVar5 = func_0x00082794(uVar9 << 8 | 1);
            if (iVar5 == 0) goto LAB_0010a4a2;
            if (bVar3 != 0x7f) {
              func_0x000a9a6e(uVar9,bVar3,0x2a,1);
              goto LAB_0010a4a2;
            }
          }
          func_0x000a9a8c(uVar9,bVar10,0x2a,1);
          goto LAB_0010a4a2;
        }
      }
    }
    else if (bVar10 == 0x15) goto LAB_0010a406;
  }
LAB_0010a35a:
  local_29[0] = *param_2;
  iVar5 = func_0x00081fe8(0x601,param_3,param_3,0x14);
  iVar6 = func_0x0008c70c(iVar5,param_2 + 1,local_29);
  if (iVar6 == 2) {
    (*_DAT_00161994)(bVar4,bVar4,0,0);
    uVar7 = 0x1e;
    goto LAB_0010a480;
  }
  if (iVar6 == 0) {
    func_0x0008203c(iVar5);
    goto LAB_0010a4a2;
  }
  if (iVar6 == 4) {
    if ((bVar2 - 0x15 & 0xfb) != 0) {
      uVar7 = 0x19;
      goto LAB_0010a480;
    }
    func_0x00082086(iVar5 + -0xc);
    uVar7 = 0x1a;
  }
  else {
    uVar7 = 0x1e;
LAB_0010a480:
    func_0x00082086(iVar5 + -0xc);
    if (bVar2 == 0x7f) {
      func_0x000a9a8c(uVar9,uVar11,uVar7,*(char *)(iVar8 + 0x36) == '\0');
      goto LAB_0010a4a2;
    }
  }
  func_0x000a9a6e(uVar9,bVar2,uVar7,*(char *)(iVar8 + 0x36) == '\0');
LAB_0010a4a2:
  if ((*(char *)(iVar8 + 0x189) != '\0') && (*(char *)(iVar8 + 0x2af) != '\0')) {
    func_0x00081e68(0x609,param_3,(uint)*(ushort *)(iVar8 + 0x2c) - (uint)*(ushort *)(iVar8 + 0x2e))
    ;
    func_0x00081e68(0x60a,param_3,*(undefined2 *)(iVar8 + 0x2c));
  }
  return 0;
}
