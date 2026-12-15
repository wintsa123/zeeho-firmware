// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id、FUN_ram_02d10ba6，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da3ce6
// 地址：0x2da3ce6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da3ce6(uint param_1)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n");
    return 1;
  }
  uVar1 = (uint)*(ushort *)(unaff_gp + param_1 * 0xe + 0x19edc);
  if (uVar1 < 0x20) {
    iVar2 = unaff_gp + 0x1b0b8 + param_1 * 0x468;
    *(int *)(iVar2 + 0xc0) = (1 << (uVar1 & 0x1f)) + -1;
    *(undefined4 *)(iVar2 + 200) = 0;
    FUN_ram_02d10ba6(iVar2 + 0x24,unaff_gp + 0x1a050,*(int *)(iVar2 + 0x1c) << 2);
    *(undefined1 *)(iVar2 + 0xfd) = 0;
    return 0;
  }
  return 9;
}
