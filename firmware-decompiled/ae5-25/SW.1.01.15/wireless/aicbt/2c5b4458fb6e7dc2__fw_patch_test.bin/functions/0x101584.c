// 功能：功能未能确认；可见对 func_0x000ab570、func_0x000ab580 的调用。
// 名称：FUN_00101584
// 地址：0x101584
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101584(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint local_40;
  uint local_3c [3];
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  char local_24;
  char local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;

  iVar3 = *(int *)(&DAT_00102754 + param_2 * 4);
  if (iVar3 != 0) {
    bVar1 = *(byte *)(iVar3 + 0xa6);
    local_40 = func_0x000ab570();
    uVar2 = local_40 & 0xfffffffc | bVar1 + 1 & 3;
    local_3c[2] = (*(byte *)(iVar3 + 0xa6) - uVar2 & 3) + (uVar2 - 4) & 0xfffffff;
    uVar2 = local_3c[2] - local_40;
    while ((0x8000000 < (uVar2 & 0xfffffff) && ((local_40 - local_3c[2] & 0xfffffff) != 0))) {
      local_3c[2] = local_3c[2] + 4 & 0xfffffff;
      uVar2 = local_3c[2] - local_40;
    }
    local_3c[0] = 0;
    func_0x000ab580(&local_40,local_3c);
    if (local_3c[0] + 0x10e < 0x271) {
      local_3c[0] = local_3c[0] + 0x10e;
    }
    else {
      local_3c[0] = local_3c[0] - 0x163;
      local_40 = local_40 + 1 & 0xfffffff;
    }
    if (((local_40 - local_3c[2] & 0xfffffff) < 0x7ffffff) &&
       ((local_40 != local_3c[2] || (*(uint *)(iVar3 + 8) <= local_3c[0])))) {
      func_0x000841b0("rxabort\n");
    }
    else {
      local_3c[1] = 0x1019fd;
      local_30 = *(undefined4 *)(iVar3 + 8);
      local_20 = (undefined1)param_2;
      local_2c = 0x5de;
      local_24 = *(char *)(iVar3 + 0x16);
      local_23 = local_24 + '\x01';
      local_22 = 0;
      local_21 = *(undefined1 *)(iVar3 + 0xb0);
      local_1e = 0;
      local_1d = 0;
      local_1f = 1;
      local_28 = param_2;
      func_0x000d7244();
      *(char *)(iVar3 + 0xa9) = *(char *)(iVar3 + 0xa9) + '\x01';
      if (*(char *)(iVar3 + 0xaa) != '\0') {
        func_0x000d7554(*(undefined1 *)(iVar3 + 0x9e));
        _DAT_40600018 = 1;
        *(undefined1 *)(iVar3 + 0xaa) = 0;
      }
      if (*(char *)(iVar3 + 0x9f) == '\x01') {
        param_2 = param_2 * 0x62;
        *(short *)(param_2 + 0x406164fa) = (short)*(undefined4 *)(iVar3 + 0x78);
        *(short *)(param_2 + 0x406164fc) = (short)((uint)*(undefined4 *)(iVar3 + 0x78) >> 0x10);
        *(ushort *)(param_2 + 0x40616510) =
             (ushort)((*(int *)(iVar3 + 0x50) + 1U >> 1) + 1 >> 1) | 0x8000;
      }
    }
  }
  return;
}
