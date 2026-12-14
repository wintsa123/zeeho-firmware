// 功能：读取测试对象 +0x9e 的索引，组装定时记录并提交。递增 +0xa9 待处理数，按 0x62 字节步长选取硬件记录并把状态设为 1。
// 名称：entry_00100004
// 地址：0x100004
// 组件：fw_patch_test.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00100004(int param_1)

{
  ushort *puVar1;
  uint uVar2;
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
    local_18 = *(byte *)(param_1 + 0x9e);
    uVar2 = (uint)local_18;
    local_30 = 0x100c95;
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
    puVar1 = (ushort *)(uVar2 * 0x62 + 0x4061651e);
    *puVar1 = *puVar1 & 0xff00 | 1;
    *(undefined1 *)(param_1 + 0xa0) = 1;
  }
  return;
}
