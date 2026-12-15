// 功能：计算设备发送队列的 trans_start：遍历所有 tx_queue，按 jiffies 有符号比较取最晚的 trans_start 时间戳（跳过为 0 的项）并返回。
// 名称：dev_trans_start
// 地址：0xc063d86c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_trans_start(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  if (*(int *)(param_1 + 0x144) << 0x1f < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc063d8ba);
    (*pcVar1)();
  }
  iVar6 = *(int *)(param_1 + 0x228);
  uVar3 = *(uint *)(iVar6 + 0x3c);
  if (*(uint *)(param_1 + 0x22c) < 2) {
    return;
  }
  iVar4 = *(uint *)(param_1 + 0x22c) * 0x78 + iVar6 + -0x78;
  while (uVar5 = *(uint *)(iVar6 + 0xb4), uVar5 == 0) {
    iVar6 = iVar6 + 0x78;
    if (iVar6 == iVar4) {
      return;
    }
  }
  do {
    iVar7 = uVar3 - uVar5;
    iVar2 = iVar6;
    uVar3 = uVar3 & ~(iVar7 >> 0x20);
    if (iVar7 < 0) {
      uVar3 = uVar5;
    }
    do {
      iVar6 = iVar2 + 0x78;
      if (iVar6 == iVar4) {
        return;
      }
      uVar5 = *(uint *)(iVar2 + 300);
      iVar2 = iVar6;
    } while (uVar5 == 0);
  } while( true );
}
