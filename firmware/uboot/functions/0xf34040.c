// 功能：处理 log 命令，按子命令追加、显示或管理 U-Boot 日志缓冲区。
// 名称：FUN_00f34040
// 地址：0xf34040
// 组件：U-Boot
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f34040(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;

  local_1c = param_2;
  FUN_00f33e44();
  iVar1 = FUN_00f57e40(*(undefined4 *)(param_4 + 4),"append");
  if (iVar1 == 0) {
    for (uVar4 = 2; uVar4 < param_3; uVar4 = uVar4 + 1) {
      FUN_00f33c1c(*(undefined4 *)(param_4 + uVar4 * 4));
      if (uVar4 < param_3 - 1) {
        bVar2 = 0x20;
      }
      else {
        bVar2 = 10;
      }
      local_1c._0_2_ = (ushort)bVar2;
      FUN_00f33c1c(&local_1c);
    }
    return 0;
  }
  if (param_3 == 2) {
    iVar1 = FUN_00f57e40(*(undefined4 *)(param_4 + 4),&DAT_00f6b41e);
    if (iVar1 == 0) {
      uVar3 = *(uint *)(_DAT_00f97eec + 0xc);
      iVar1 = *(int *)(_DAT_00f97eec + 8);
      uVar4 = uVar3;
      if (0x7ffff < uVar3) {
        uVar4 = 0x80000;
      }
      FUN_00f19ce4("v1.start(%d),size(%d)\n",iVar1,uVar3,_DAT_00f97eec,param_1);
      for (uVar3 = 0; uVar3 != uVar4; uVar3 = uVar3 + 1) {
        FUN_00f19c68(*(undefined1 *)(_DAT_00f97ae8 + (uVar3 + iVar1 & 0x7ffff)));
      }
      return 0;
    }
    iVar1 = FUN_00f57e40(*(undefined4 *)(param_4 + 4),"reset");
    if (iVar1 == 0) {
      FUN_00f33b84();
      return 0;
    }
    iVar1 = FUN_00f57e40(*(undefined4 *)(param_4 + 4),"info");
    if (iVar1 == 0) {
      FUN_00f19ce4("Logbuffer   at  %08lx\n",_DAT_00f97ae8);
      FUN_00f19ce4("log_start\t =\t%08lx\n",*(undefined4 *)(_DAT_00f97eec + 8));
      FUN_00f19ce4("log_size\t =\t%08lx\n",*(undefined4 *)(_DAT_00f97eec + 0xc));
      FUN_00f19ce4("logged_chars =\t%08lx\n",*(undefined4 *)(_DAT_00f97eec + 0x10));
      return 0;
    }
  }
  return 0xffffffff;
}
