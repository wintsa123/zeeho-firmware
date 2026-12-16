// 功能：释放信号队列节点：关中断后调用 __sigqueue_free_part_0 将 sigqueue 项归还缓存，异常路径由 software_udf 陷阱兜底。
// 名称：sigqueue_free
// 地址：0xc04263fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void sigqueue_free(int *param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  char in_OV;
  byte in_Q;

  uVar2 = param_1[2];
  iVar3 = uVar2 << 0x1f;
  if (iVar3 >= 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0426434);
    (*pcVar1)();
  }
  disableIRQinterrupts();
  param_1[2] = param_1[2] & 0xfffffffe;
  if (((param_1 == (int *)*param_1) && (param_1 != (int *)0x0)) && (-1 < param_1[2] << 0x1f)) {
    __sigqueue_free_part_0
              (param_1,(uint)(byte)((iVar3 < 0) << 4 | (iVar3 == 0) << 3 | ((uVar2 & 2) != 0) << 2 |
                                    in_OV << 1 | in_Q) << 0x1b);
    return;
  }
  return;
}
