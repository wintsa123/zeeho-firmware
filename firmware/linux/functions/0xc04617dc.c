// 功能：结束页回写状态：清除 PG_writeback，轮转可回收页、调用 test_clear_page_writeback 更新统计，并唤醒等待 PG_writeback 的进程。
// 名称：end_page_writeback
// 地址：0xc04617dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void end_page_writeback(uint *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  char in_OV;
  byte in_Q;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar5 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar5 = param_1;
  }
  if ((int)(*puVar5 << 0xe) < 0) {
    uVar4 = param_1[5];
    iVar3 = uVar4 << 0x1f;
    if (iVar3 < 0) {
      puVar5 = (uint *)(uVar4 - 1);
    }
    else {
      puVar5 = param_1;
    }
    disableIRQinterrupts();
    *puVar5 = *puVar5 & 0xfffdffff;
    rotate_reclaimable_page
              (param_1,(uint)(byte)((iVar3 < 0) << 4 | (iVar3 == 0) << 3 | ((uVar4 & 2) != 0) << 2 |
                                    in_OV << 1 | in_Q) << 0x1b);
  }
  iVar3 = test_clear_page_writeback(param_1);
  if (iVar3 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0461832);
    (*pcVar1)();
  }
  uVar2 = bit_waitqueue(param_1,0);
  __wake_up_bit(uVar2,param_1,0xd);
  return;
}
