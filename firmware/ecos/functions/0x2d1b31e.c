// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6869e、FUN_ram_02e68980、FUN_ram_02e689d4、FUN_ram_02d1b262、FUN_ram_02e688b8，使用字符串 " %3s %-10s %-10s %7s / %-7s %2s %-10s %-24…"，并访问全局量 DAT_ram_02e78fe8，根据条件分支处理。
// 名称：FUN_ram_02d1b31e
// 地址：0x2d1b31e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1b31e(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;
  undefined2 local_5a;
  int local_58;
  undefined1 auStack_54 [4];
  ushort local_50;
  uint local_4c;
  char *local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;

  iVar6 = 0;
  local_58 = 0;
  local_5a = 0;
  FUN_ram_02e6869e("\n%3s  %-10s  %-10s %7s / %-7s %2s  %-10s %-24s\n",&DAT_ram_02e78fe8,"Handle",
                   "StkBase","MaxUse","StkSz",&DAT_ram_02e79004,"State",&DAT_ram_02e79014);
  iVar7 = 0;
  do {
    do {
      iVar1 = FUN_ram_02e68980(&local_58,&local_5a);
      if (iVar1 == 0) {
        if (1 < iVar7) {
          FUN_ram_02e6869e("Total: %u threads, %u GSL tasks\n",iVar7,iVar6);
        }
        return;
      }
      FUN_ram_02e689d4(local_58,local_5a,auStack_54);
      if (local_48 == (char *)0x0) {
        local_48 = "No Name";
      }
    } while ((param_1 - 1 < 0xfffffffe) && (param_1 != local_50));
    piVar5 = (int *)(unaff_gp + -0x1ac2c);
    do {
      piVar5 = (int *)*piVar5;
      uVar2 = 0;
      if (piVar5 == (int *)0x0) goto LAB_ram_02d1b3f4;
    } while (piVar5[0x40] != local_58);
    if (*(int *)piVar5[1] == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_ram_02d1b262(*(int *)piVar5[1],0);
      iVar6 = iVar6 + 1;
    }
LAB_ram_02d1b3f4:
    if (local_4c < 0x11) {
      pcVar3 = (&PTR_s_RUNNING_ram_02e7909c_ram_02e790e8)[local_4c];
    }
    else {
      pcVar3 = "Unknown";
    }
    FUN_ram_02e6869e("%3d  0x%08X  0x%08X %7u / %-7u %2d  %-10s [%-22s]\n",local_50,local_58,
                     local_3c,uVar2,local_38,local_40,pcVar3,local_48);
    iVar1 = local_58;
    if (param_1 != 0) {
      iVar4 = FUN_ram_02e688b8();
      if (iVar1 == iVar4) {
        FUN_ram_02e6869e("running (no backtrace)\n");
      }
      else {
        FUN_ram_02e6890e(local_58);
      }
    }
    iVar7 = iVar7 + 1;
  } while( true );
}
