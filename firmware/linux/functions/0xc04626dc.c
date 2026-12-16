// 功能：页 IO 完成后的处理：按 uptodate 结果置 PG_uptodate 或给 mapping 记录 AS_EIO/AS_ENOSPC，结束 writeback 并释放/唤醒等待页的进程。
// 名称：page_endio
// 地址：0xc04626dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_endio(uint *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  char in_NG;
  char in_ZR;
  char in_CY;
  char in_OV;
  byte in_Q;
  uint in_cpsr;

  if (param_2 != 0) {
    if (param_3 != 0) {
      disableIRQinterrupts();
      *param_1 = *param_1 | 2;
      iVar1 = page_mapping(param_1,param_2,
                           (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) <<
                           0x1b);
      if (iVar1 != 0) {
        if (param_3 == -0x1c) {
          disableIRQinterrupts();
          *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | 2;
        }
        else {
          disableIRQinterrupts();
          *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) | 1;
        }
      }
    }
    end_page_writeback(param_1);
    return;
  }
  if (param_3 == 0) {
    disableIRQinterrupts();
    *param_1 = *param_1 | 8;
    unlock_page(param_1,0,
                (uint)(byte)(in_NG << 4 | in_ZR << 3 | in_CY << 2 | in_OV << 1 | in_Q) << 0x1b,
                param_4);
    return;
  }
  uVar2 = param_1[5];
  iVar1 = uVar2 << 0x1f;
  if (iVar1 < 0) {
    puVar3 = (uint *)(uVar2 - 1);
  }
  else {
    puVar3 = param_1;
  }
  disableIRQinterrupts();
  *puVar3 = *puVar3 & 0xfffffff7;
  disableIRQinterrupts();
  *param_1 = *param_1 | 2;
  unlock_page(param_1,(uint)(byte)((iVar1 < 0) << 4 | (iVar1 == 0) << 3 | ((uVar2 & 2) != 0) << 2 |
                                   in_OV << 1 | in_Q) << 0x1b,
              (uint)(byte)(((int)in_cpsr < 0) << 4 | ((in_cpsr >> 0x1e & 1) != 0) << 3 |
                           ((in_cpsr >> 0x1d & 1) != 0) << 2 | ((in_cpsr >> 0x1c & 1) != 0) << 1 |
                          (in_cpsr >> 0x1b & 1) != 0) << 0x1b,param_4);
  return;
}
