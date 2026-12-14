// 功能：按对象 +0x9f 的模式准备测试调度记录，设置回调、事件索引和时间参数。有效对象最后把 +0xa0 更新为 1。
// 名称：FUN_001001c4
// 地址：0x1001c4
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001001c4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  char local_1c;
  char local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  byte local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;

  if (param_1 == 0) {
    (*_DAT_00161990)(0,0,0);
  }
  else {
    if (*(char *)(param_1 + 0x9f) == '\x01') {
      local_18 = *(byte *)(param_1 + 0x9e);
      uVar2 = (uint)local_18;
      local_30 = 0x1019fd;
      local_2c = *(undefined4 *)(param_1 + 4);
      local_28 = *(undefined4 *)(param_1 + 8);
      local_24 = 0x5de;
      local_1c = *(char *)(param_1 + 0x16);
      local_1b = local_1c + '\x01';
      local_1a = 0;
      local_19 = *(undefined1 *)(param_1 + 0xb0);
      local_16 = 0;
      local_15 = 0;
      local_17 = 1;
      local_20 = uVar2;
      func_0x000d7244(&local_30);
      *(char *)(param_1 + 0xa9) = *(char *)(param_1 + 0xa9) + '\x01';
      if (*(char *)(param_1 + 0x9f) == '\x01') {
        iVar1 = *(int *)(param_1 + 0x50);
        iVar3 = uVar2 * 0x62;
        *(short *)(iVar3 + 0x406164fa) = (short)*(undefined4 *)(param_1 + 0x78);
        *(short *)(iVar3 + 0x406164fc) = (short)((uint)*(undefined4 *)(param_1 + 0x78) >> 0x10);
        *(ushort *)(iVar3 + 0x40616510) = (ushort)((iVar1 + 1U >> 1) + 1 >> 1) | 0x8000;
        if (*(char *)(param_1 + 0x9f) == '\x01') {
          func_0x000d74e8(0x100091,*(undefined1 *)(param_1 + 0x9e),2,
                          *(char *)(param_1 + 0xa6) + 1U & 3);
          *(undefined1 *)(param_1 + 0xaa) = 1;
        }
      }
    }
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  return;
}
