// 功能：随机读取后的熵记账：按读取字节数扣减输入池熵计数（每字节 8 位，带上限保护），低于阈值时唤醒 random_read 等待者并发送 SIGIO。
// 名称：account.part.0
// 地址：0xc0568700
// 组件：Linux
// 反编译器：Ghidra 12.2

uint account_part_0(int param_1,uint param_2,uint param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;

  puVar6 = (uint *)(param_1 + 0x28);
  do {
    uVar5 = *(uint *)(param_1 + 0x28);
    if ((int)((uint)*(byte *)(param_1 + 0x30) << 0x1e) < 0) {
      uVar7 = ((int)uVar5 >> 6) - param_4;
      uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
      if (param_2 <= uVar7) {
        uVar7 = param_2;
      }
    }
    else {
      uVar7 = param_2;
    }
    if (uVar7 < param_3) {
      uVar7 = 0;
    }
    if ((int)uVar5 < 0) {
      printk(&DAT_c076569c,*(undefined4 *)(param_1 + 8),uVar5);
      warn_slowpath_null("drivers/char/random.c",0x555);
      uVar4 = 0;
    }
    else if (uVar7 * 0x40 < uVar5) {
      uVar4 = uVar5 + uVar7 * -0x40;
    }
    else {
      uVar4 = 0;
    }
    HintPreloadData(puVar6);
    do {
      ExclusiveAccess(puVar6);
      uVar2 = *puVar6;
      bVar3 = false;
      if (uVar2 == uVar5) {
        bVar1 = (bool)hasExclusiveAccess(puVar6);
        bVar3 = true;
        if (bVar1) {
          bVar3 = false;
          *puVar6 = uVar4;
        }
      }
    } while (bVar3);
  } while (uVar5 != uVar2);
  if ((uVar7 == 0) || (0x37f < *(int *)(param_1 + 0x28) >> 3)) {
    return uVar7;
  }
  __wake_up(&DAT_c0820e98,1,1,0);
  kill_fasync(0xc0849440,0x1d,0x20002);
  return uVar7;
}
