// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、FUN_ram_02e6869e、s、FUN_ram_02d64228、FUN_ram_02d1adfc，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d66316
// 地址：0x2d66316
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x02d6639c) */

undefined4 FUN_ram_02d66316(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_gp;
  longlong lVar6;
  ushort local_3a;
  undefined4 local_38;
  undefined4 local_34;

  local_3a = 0;
  if (*(int *)(unaff_gp + -0x2558) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","vcd_core.c",0xdca,"VCD_NAV_Get_DiscElapsedTime");
    return 0xfffffffd;
  }
  FUN_ram_02d64228(&local_3a);
  FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x1c),0xffffffff);
  uVar1 = FUN_ram_02db4150(*(undefined4 *)(*(int *)(unaff_gp + -0x2558) + 0x60),&local_38);
  iVar2 = FUN_ram_02d10d20(local_38,local_34,90000,0);
  lVar6 = FUN_ram_02d1110c(local_38,local_34,90000,0);
  if (45000 < lVar6) {
    iVar2 = iVar2 + 1;
  }
  iVar5 = *(int *)(unaff_gp + -0x2558);
  if (*(int *)(iVar5 + 0xa8) == 2) {
    iVar2 = iVar2 + *(int *)(iVar5 + 0x300);
  }
  iVar3 = FUN_ram_02d63dca();
  if ((iVar3 == 0) || (iVar3 = *(int *)(*(int *)(iVar5 + 0xbc) + 0x14), iVar3 == -1)) {
    iVar3 = FUN_ram_02d6c35c(*(undefined4 *)(*(int *)(iVar5 + 0x4c) + (uint)local_3a * 10 + 0x12));
    iVar5 = *(int *)(*(int *)(unaff_gp + -0x2558) + 0x4c);
    iVar5 = FUN_ram_02d6c35c(*(undefined4 *)(iVar5 + (uint)*(ushort *)(iVar5 + 10) * 10 + 0x12));
    iVar3 = iVar3 - iVar5;
  }
  iVar5 = *(int *)(unaff_gp + -0x2558);
  iVar2 = iVar3 * (uint)(-1 < iVar3) + iVar2;
  *(int *)(iVar5 + 0x80) = iVar2;
  uVar4 = *(undefined4 *)(iVar5 + 0x1c);
  *param_1 = iVar2;
  FUN_ram_02d1adb8(uVar4);
  return uVar1;
}
