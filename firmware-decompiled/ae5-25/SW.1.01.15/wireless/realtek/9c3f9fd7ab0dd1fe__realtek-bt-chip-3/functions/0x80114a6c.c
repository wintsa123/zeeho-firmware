// 功能：功能未能确认；可见对 *DAT_80114c70 执行掩码为 0xfffe 的按位与操作。
// 名称：FUN_80114a6c
// 地址：0x80114a6c
// 组件：realtek-bt-chip-3
// 反编译器：Ghidra 12.2

undefined4 FUN_80114a6c(undefined2 *param_1)

{
  ushort uVar1;
  undefined *puVar2;
  ushort *puVar3;
  byte *pbVar4;
  short sVar5;
  ushort uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined2 uVar10;
  undefined1 auStack_28 [3];
  undefined1 local_25;
  short local_24;
  code *local_20;
  code *local_1c;
  uint local_18;

  iVar8 = DAT_80114c6c;
  local_18 = (uint)*(byte *)(DAT_80114c6c + 2);
  local_20 = (code *)DAT_80114c70;
  *DAT_80114c70 = *DAT_80114c70 & 0xfffe;
  if (local_18 == 2) {
    local_1c = (code *)(uint)*DAT_80114c74;
    *DAT_80114c78 = *DAT_80114c74;
    if ((*(byte *)(iVar8 + 0x25b) & 1) != 0) {
      sVar5 = *DAT_80114c7c;
      *(byte *)(iVar8 + 0x25b) = (byte)((ushort)sVar5 >> 0xf) << 1 | *(byte *)(iVar8 + 0x25b) & 0xfd
      ;
      if ((short)-(sVar5 >> 0xf) != 0) {
        (*DAT_80114c84)(2,0xfa,0x3b32,0x124b,2,PTR_DAT_80114c80,-(sVar5 >> 0xf),sVar5);
      }
    }
    uVar10 = 0;
    sVar5 = 0;
  }
  else {
    uVar10 = *(undefined2 *)(iVar8 + 0x256);
    sVar5 = *(short *)(iVar8 + 0x254) - *(short *)(iVar8 + 600);
    local_1c = (code *)0x0;
  }
  puVar3 = DAT_80114c88;
  *(undefined1 *)(iVar8 + 2) = 0;
  uVar1 = *puVar3;
  uVar6 = uVar1 & 0xdfcf;
  if (local_18 == 1) {
    uVar6 = uVar1 & 0xdfcc;
  }
  *puVar3 = uVar6;
  *DAT_80114c8c = *DAT_80114c8c & 0x7fff;
  puVar2 = PTR_DAT_80114c80;
  (*DAT_80114c84)(6,0xfa,0x3b64,0xcd9,7,PTR_DAT_80114c80,local_18,0,sVar5,local_1c,uVar10,
                  *(undefined2 *)(iVar8 + 0x254),*(undefined2 *)(iVar8 + 600));
  *(ushort *)local_20 = *(ushort *)local_20 | 1;
  local_20 = DAT_80114c84;
  if (*(char *)(DAT_80114c90 + 0x406) == '\0') {
    (*(code *)*DAT_80114c94)(0);
  }
  else {
    local_1c = (code *)*DAT_80114c94;
    uVar7 = (*(code *)*DAT_80114c98)();
    (*local_1c)(uVar7);
  }
  *DAT_80114c9c = 1;
  pbVar4 = DAT_80114ca0;
  (*local_20)(2,0xfa,0x3b85,0xdfe,0,puVar2,0);
  if (*pbVar4 == 0) {
    (*(code *)*DAT_80114ca8)(0xda,*DAT_80114ca4 | 0x100);
    *DAT_80114cac = 0x100;
  }
  iVar8 = (*pbVar4 + 1) * 0x1000000;
  *pbVar4 = (byte)((uint)iVar8 >> 0x18);
  if (iVar8 >> 0x18 == 1) {
    for (uVar9 = 0; ((*DAT_80114cb0 & 0x200) == 0 && (uVar9 <= DAT_80114cb4)); uVar9 = uVar9 + 1) {
    }
  }
  (*DAT_80114cb8)(0x800,1);
  if ('\0' < (char)*pbVar4) {
    *pbVar4 = *pbVar4 - 1;
  }
  if (*pbVar4 == 0) {
    (*(code *)*DAT_80114ca8)(0xda,*DAT_80114ca4);
    *DAT_80114cac = 0;
  }
  (*DAT_80114cbc)(*param_1,auStack_28);
  local_25 = 0;
  local_24 = sVar5;
  (*DAT_80114cc0)(0xe,auStack_28,6);
                    /* WARNING: Treating indirect jump as return */
  return 0;
}
