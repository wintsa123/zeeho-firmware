// 功能：CRNG 快速装载：在 CRNG 未就绪时把输入字节异或混入 64 字节密钥区，凑满后置就绪、唤醒等待者并打印通知。
// 名称：crng_fast_load
// 地址：0xc0568494
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 crng_fast_load(byte *param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;

  disableIRQinterrupts();
  if (_DAT_c08493f4 != 0) {
    return 0;
  }
  if (param_2 != 0) {
    bVar2 = false;
    pbVar4 = param_1;
    uVar6 = _DAT_c08493f8;
    do {
      uVar5 = uVar6 & 0x1f;
      if (0x3f < (int)uVar6) {
        if (bVar2) {
          _DAT_c08493f8 = uVar6;
        }
        goto LAB_c05684f4;
      }
      uVar1 = -uVar6;
      pbVar3 = pbVar4 + 1;
      uVar6 = uVar6 + 1;
      if (-1 < (int)uVar1) {
        uVar5 = -(uVar1 & 0x1f);
      }
      bVar2 = true;
      (&DAT_c084940c)[uVar5] = (&DAT_c084940c)[uVar5] ^ *pbVar4;
      pbVar4 = pbVar3;
    } while (pbVar3 != param_1 + param_2);
    _DAT_c08493f8 = uVar6;
  }
  if (0x3f < (int)_DAT_c08493f8) {
LAB_c05684f4:
    _DAT_c08493f4 = 1;
    __wake_up(&DAT_c0820ee4,1,1,0);
    printk(&DAT_c076567c);
  }
  return 1;
}
