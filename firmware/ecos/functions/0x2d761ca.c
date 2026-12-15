// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d75f50，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d761ca
// 地址：0x2d761ca
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d761ca(uint param_1,undefined2 *param_2)

{
  int iVar1;
  uint uVar2;
  int unaff_gp;

  if (*(int *)(unaff_gp + -0x1cd4) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xce,"CDDA_NAV_FindPrevTrkInChkBxList");
    return 0xfffffffd;
  }
  FUN_ram_02e6869e("The current id :%d\n",param_1);
  FUN_ram_02e6869e("disc_trk_lo id :%d\n",
                   *(undefined2 *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 10));
  FUN_ram_02e6869e("disc_trk_hi id :%d\n",
                   *(undefined2 *)(*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) + 0xc));
  iVar1 = *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30);
  if ((param_1 < *(ushort *)(iVar1 + 10)) || (uVar2 = param_1, *(ushort *)(iVar1 + 0xc) < param_1))
  {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","cdda_core.c",0xd7,"CDDA_NAV_FindPrevTrkInChkBxList");
    return 0xfffffffc;
  }
  do {
    uVar2 = uVar2 - 1 & 0xff;
    if (uVar2 == 0) {
      return 0xb;
    }
    iVar1 = FUN_ram_02d75f50(uVar2);
  } while (iVar1 == 0);
  *param_2 = (short)uVar2;
  FUN_ram_02e6869e("The prev id after %d is:%d\n",param_1,uVar2);
  return 0;
}
