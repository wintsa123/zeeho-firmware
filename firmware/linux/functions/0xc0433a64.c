// 功能：关中断并关闭抢占后锁定任务运行队列，保存 rq 锁标志并返回 rq 指针，供调度参数更新使用。
// 名称：task_rq_lock
// 地址：0xc0433a64
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * task_rq_lock(int param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  while( true ) {
    disableIRQinterrupts();
    *param_2 = (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b;
    if (*(int *)(param_1 + 0x14) != 2) break;
    uVar1 = in_cpsr & 0xffffff00;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
    do {
      uVar2 = *(uint *)(param_1 + 0x14);
      in_CY = 1 < uVar2;
      in_OV = SBORROW4(uVar2,2);
      in_NG = (int)(uVar2 - 2) < 0;
      in_ZR = '\0';
      in_cpsr = uVar1;
    } while (uVar2 == 2);
  }
  return &DAT_c0809868;
}
