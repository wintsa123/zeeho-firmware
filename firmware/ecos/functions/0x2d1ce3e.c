// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1b1be、FUN_ram_02d246fc、FUN_ram_02e6869e、FUN_ram_02d1a730、FUN_ram_02e6bdf8，使用字符串 "Start %s [%08x] ... "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1ce3e
// 地址：0x2d1ce3e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1ce3e(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int unaff_gp;

  uVar1 = FUN_ram_02d1b1be();
  uVar2 = FUN_ram_02d246fc(0,0);
  if ((uVar2 & 1) != 0) {
    FUN_ram_02e6869e("Start %s [%08x] ...\n","rpc_test_thread",uVar1);
  }
  iVar3 = FUN_ram_02d1a730();
  for (uVar2 = 0; param_1 != uVar2; uVar2 = uVar2 + 1) {
    do {
      uVar4 = FUN_ram_02e6bdf8();
    } while (0x50 < (uVar4 & 0x1ff) - 400);
    uVar5 = FUN_ram_02e6bdf8();
    uVar5 = uVar4 & 0x1ff | (uVar5 & 7) << 9;
    uVar4 = *(uint *)(unaff_gp + -0x6be0);
    if (uVar4 == 0) {
      uVar4 = FUN_ram_02e6bdf8();
      uVar4 = uVar4 % 0xff4;
    }
    iVar6 = FUN_ram_02d1cc46(uVar5,uVar4,1);
    if ((iVar6 != 0) &&
       (FUN_ram_02e6869e("ERR:[%08x] %d(0x%x) %d: %d\n",uVar1,uVar5,uVar5,uVar4,iVar6),
       1 < iVar6 + 5U)) break;
  }
  iVar6 = FUN_ram_02d1a730();
  if (uVar2 != 0) {
    FUN_ram_02e6869e("cmd & len:random  total_cmd:%8d time:%8d(tick) avr:%5d(us)\n",uVar2,
                     iVar6 - iVar3,((uint)((iVar6 - iVar3) * 100) / 9) / uVar2);
    *(int *)(unaff_gp + -0x6bd8) = *(int *)(unaff_gp + -0x6bd8) + 1;
    iVar3 = FUN_ram_02d1b06c();
    if (iVar3 != 0) {
      FUN_ram_02e6869e("[ipc]:error %s %d err\n","rpc_test_thread",0x244);
    }
  }
  return;
}
