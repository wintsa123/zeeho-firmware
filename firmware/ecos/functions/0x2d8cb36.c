// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d9b9da、FUN_ram_02d9ba10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8cb36
// 地址：0x2d8cb36
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02d8cb36(int param_1)

{
  undefined1 uVar1;

  uVar1 = *(undefined1 *)(param_1 + 0x2d2cf);
  if (*(char *)(param_1 + 0x2d2d1) != '\0') {
    FUN_ram_02d9b9da(uVar1);
    _DAT_ram_9c00d710 = 0x100;
    _DAT_ram_9c00d714 = 0xffffffff;
    _DAT_ram_9c00d718 = 0x1b0;
    _DAT_ram_9c00d71c = 0xfffffff0;
    _DAT_ram_9c00d720 = 0x1c0;
    _DAT_ram_9c00d724 = 0xffffffc0;
    _DAT_ram_9c00d728 = 0;
    _DAT_ram_9c00d72c = 0;
    _DAT_ram_9c00d6cc = 0;
    _DAT_ram_9c00d6d0 = 0;
    _DAT_ram_9c00d6c0 = 0x200;
    _DAT_ram_9c00d680 = *(undefined4 *)(param_1 + 0x30);
    _DAT_ram_9c00d684 = *(undefined4 *)(param_1 + 0x34);
    _DAT_ram_9c00d6bc = 0;
    _DAT_ram_9c00d640 = 0;
    _DAT_ram_9c00d660 = 0;
    _DAT_ram_9c00d70c = 0;
    if ((*(byte *)(param_1 + 0x2d340) >> 2 & 1) != 0) {
      _DAT_ram_9c00d688 = 0;
      _DAT_ram_9c00d68c = 0;
      _DAT_ram_9c00d690 = *(undefined4 *)(param_1 + 0x2d314);
      _DAT_ram_9c00d694 = 2;
    }
    FUN_ram_02d9ba10(uVar1);
  }
  return;
}
