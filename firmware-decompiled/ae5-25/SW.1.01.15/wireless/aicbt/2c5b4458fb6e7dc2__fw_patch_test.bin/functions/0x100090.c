// 功能：根据选中对象 +0xa6 的低两位在 28 位环形时间轴上对齐下一时点。满足间隔条件时提交记录、递增待处理数，并按模式更新半字寄存器。
// 名称：FUN_00100090
// 地址：0x100090
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

void FUN_00100090(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_30;
  uint local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;

  iVar2 = *(int *)(&DAT_00102754 + param_2 * 4);
  if (iVar2 != 0) {
    local_2c = ((uint)*(byte *)(iVar2 + 0xa6) - param_1 & 3) + param_1 & 0xfffffff;
    uVar1 = local_2c - *(int *)(iVar2 + 4);
    if (((uVar1 & 0xfffffff) < 0x8000001) && (0x20 < uVar1 * 0x10)) {
      local_30 = 0x1019fd;
      local_28 = *(undefined4 *)(iVar2 + 8);
      local_18 = (undefined1)param_2;
      local_24 = 0x5de;
      local_1c = *(char *)(iVar2 + 0x16);
      local_1b = local_1c + '\x01';
      local_1a = 0;
      local_19 = *(undefined1 *)(iVar2 + 0xb0);
      local_16 = 0;
      local_15 = 0;
      local_17 = 1;
      local_20 = param_2;
      func_0x000d7244(&local_30);
      *(char *)(iVar2 + 0xa9) = *(char *)(iVar2 + 0xa9) + '\x01';
      if (*(char *)(iVar2 + 0x9f) == '\x01') {
        param_2 = param_2 * 0x62;
        *(short *)(param_2 + 0x406164fa) = (short)*(undefined4 *)(iVar2 + 0x78);
        *(short *)(param_2 + 0x406164fc) = (short)((uint)*(undefined4 *)(iVar2 + 0x78) >> 0x10);
        *(ushort *)(param_2 + 0x40616510) =
             (ushort)*(undefined4 *)(iVar2 + 0x50) | (ushort)((DAT_00102770 & 0xff) << 0xf);
      }
    }
  }
  return;
}
