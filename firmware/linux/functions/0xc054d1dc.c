// 功能：批量注册 clk_lookup 表数组：一次性加锁 DAT_c081d5c8，按每项 24 字节遍历 count 个表项；每项先用 __clk_get_hw(entry->clk at +0x10) 取得硬件时钟写入 hw（+0x14），再头插到全局 clkdev 链表；全部插入后解锁。
// 名称：clkdev_add_table
// 地址：0xc054d1dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void clkdev_add_table(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 extraout_r1;
  undefined4 uVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 uVar4;

  mutex_lock(&DAT_c081d5c8);
  uVar3 = extraout_r1;
  uVar1 = extraout_r2;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    uVar4 = __clk_get_hw(param_1[4]);
    uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
    param_1[5] = (int)uVar4;
    puVar2 = DAT_c081d5d8;
    DAT_c081d5d8 = param_1;
    *param_1 = &DAT_c081d5d4;
    param_1[1] = puVar2;
    *puVar2 = param_1;
    param_1 = param_1 + 6;
    uVar1 = extraout_r2_00;
  }
  mutex_unlock(&DAT_c081d5c8,uVar3,uVar1,param_4);
  return;
}
