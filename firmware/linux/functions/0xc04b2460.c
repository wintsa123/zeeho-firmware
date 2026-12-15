// 功能：按 gfp 方式读取块设备块：__getblk_gfp 查找/创建缓冲区，若未 uptodate 则加锁、置回调 0xc04af2fd 并提交同步读，等待后检查 uptodate，失败释放并返回 NULL
// 名称：__bread_gfp
// 地址：0xc04b2460
// 组件：Linux
// 反编译器：Ghidra 12.2

uint * __bread_gfp(void)

{
  bool bVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 in_stack_00000000;
  undefined4 in_stack_00000004;

  puVar2 = (uint *)__getblk_gfp();
  if ((puVar2 != (uint *)0x0) && (-1 < (int)(*puVar2 << 0x1f))) {
    disableIRQinterrupts();
    uVar4 = *puVar2;
    *puVar2 = uVar4 | 4;
    if ((int)(uVar4 << 0x1d) < 0) {
      __lock_buffer();
    }
    if ((*puVar2 & 1) != 0) {
      unlock_buffer(puVar2);
      return puVar2;
    }
    puVar3 = puVar2 + 0xe;
    HintPreloadData(puVar3);
    do {
      ExclusiveAccess(puVar3);
      bVar1 = (bool)hasExclusiveAccess(puVar3);
    } while (!bVar1);
    *puVar3 = *puVar3 + 1;
    puVar2[9] = 0xc04af2fd;
    submit_bh_wbc_constprop_0(0,0,puVar2,0,in_stack_00000000,in_stack_00000004);
    if ((int)(*puVar2 << 0x1d) < 0) {
      __wait_on_buffer(puVar2);
    }
    if ((*puVar2 & 1) == 0) {
      __brelse(puVar2);
      puVar2 = (uint *)0x0;
    }
  }
  return puVar2;
}
