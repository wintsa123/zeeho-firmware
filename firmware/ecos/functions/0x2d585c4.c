// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02d558ba、FUN_ram_02d1adb8、FUN_ram_02d55ce6、FUN_ram_02e6869e，使用字符串 "[GCU] Disc Region code [%x] Player Region Cod…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d585c4
// 地址：0x2d585c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d585c4(void)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;
  ushort local_1a;

  local_1a = 0;
  uVar4 = (uint)*(byte *)(*(int *)(*(int *)(unaff_gp + -0x25b4) + 0x38) + 2);
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x14),0xffffffff);
  uVar5 = ~uVar4;
  uVar2 = (uint)*(ushort *)(*(int *)(unaff_gp + -0x25b4) + 0xfe);
  uVar1 = uVar5;
  if (uVar2 != 0) {
    uVar1 = 1 << (uVar2 - 1 & 0x1f);
  }
  FUN_ram_02d558ba(uVar1 & 0xffff);
  FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x14));
  FUN_ram_02d55ce6(&local_1a);
  FUN_ram_02e6869e("[GCU] Disc Region code [%x] Player Region Code [%x]\n",uVar5,local_1a);
  if ((local_1a & uVar4) == 0) {
    *(undefined1 *)(*(int *)(unaff_gp + -0x25b4) + 0xfc) = 1;
    return 0;
  }
  FUN_ram_02e6869e("[GCU] Err Region Code !\n");
  FUN_ram_02d580c4(0,0);
  *(uint *)(unaff_gp + 0x1f704) = *(uint *)(unaff_gp + 0x1f704) & 0x7fffffff;
  FUN_ram_02d5751e();
  pcVar3 = *(code **)(*(int *)(unaff_gp + -0x25b4) + 0x48);
  (*pcVar3)(3,0,*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x44),pcVar3);
  return 0xffffffff;
}
