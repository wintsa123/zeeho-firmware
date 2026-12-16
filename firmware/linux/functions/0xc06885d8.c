// 功能：CUBIC ACK处理：用ACK与发送时间更新最小RTT、delay_min和epoch，检测拥塞避免阶段。
// 名称：bictcp_acked
// 地址：0xc06885d8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void bictcp_acked(int param_1,int param_2)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uStack_30;
  uint uStack_2c;

  if ((-1 < *(int *)(param_2 + 4)) &&
     ((*(int *)(param_1 + 0x328) == 0 || (99 < -30000 - *(int *)(param_1 + 0x328))))) {
    uVar6 = (*(int *)(param_2 + 4) << 3) / 1000;
    if (uVar6 == 0) {
      uVar6 = 1;
    }
    if (uVar6 < *(uint *)(param_1 + 0x324) || *(uint *)(param_1 + 0x324) == 0) {
      *(uint *)(param_1 + 0x324) = uVar6;
    }
    if (((*(uint *)(param_1 + 0x470) < *(uint *)(param_1 + 0x46c)) &&
        (0xf < *(uint *)(param_1 + 0x470))) && ((*(byte *)(param_1 + 0x337) & 3) == 0)) {
      ktime_get_with_offset(&uStack_30,0);
      uVar5 = (int)uStack_2c >> 0x1f;
      uVar3 = (uVar5 ^ uStack_30) - uVar5;
      uVar4 = ((uVar5 ^ uStack_2c) - uVar5) - (uint)((uVar5 ^ uStack_30) < uVar5);
      uVar1 = (ulonglong)uVar3 * 0x431bde82 + ((ulonglong)uVar3 * 0xd7b634db >> 0x20);
      uVar5 = (uint)(uVar1 >> 0x20);
      uVar3 = (uint)((ulonglong)uVar4 * 0xd7b634db + (uVar1 & 0xffffffff) >> 0x20);
      lVar2 = (ulonglong)uVar4 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar3,uVar5),uVar3 + uVar5)
      ;
      uVar5 = (uint)lVar2 >> 0x12 | (int)((ulonglong)lVar2 >> 0x20) << 0xe;
      if ((int)uStack_2c < 0) {
        uVar5 = -uVar5;
      }
      if (((int)(uVar5 - *(int *)(param_1 + 0x340)) < 3) &&
         (*(uint *)(param_1 + 0x340) = uVar5,
         *(uint *)(param_1 + 0x324) >> 4 < uVar5 - *(int *)(param_1 + 0x338))) {
        *(byte *)(param_1 + 0x337) = *(byte *)(param_1 + 0x337) | 1;
        disableIRQinterrupts();
        iRam000001a0 = iRam000001a0 + 1;
        disableIRQinterrupts();
        iRam000001a4 = iRam000001a4 + *(int *)(param_1 + 0x470);
        *(undefined4 *)(param_1 + 0x46c) = *(undefined4 *)(param_1 + 0x470);
      }
      if (*(byte *)(param_1 + 0x336) < 8) {
        if (uVar6 < *(uint *)(param_1 + 0x344) || *(uint *)(param_1 + 0x344) == 0) {
          *(uint *)(param_1 + 0x344) = uVar6;
        }
        *(byte *)(param_1 + 0x336) = *(byte *)(param_1 + 0x336) + 1;
      }
      else {
        uVar5 = *(uint *)(param_1 + 0x324);
        uVar6 = uVar5 >> 3;
        if (uVar6 < 0x20) {
          uVar6 = 0x20;
        }
        if (uVar6 < 0x81) {
          uVar5 = uVar5 + uVar6;
        }
        else {
          uVar5 = uVar5 + 0x80;
        }
        if (uVar5 < *(uint *)(param_1 + 0x344)) {
          *(byte *)(param_1 + 0x337) = *(byte *)(param_1 + 0x337) | 2;
          disableIRQinterrupts();
          _DAT_000001a8 = _DAT_000001a8 + 1;
          disableIRQinterrupts();
          _DAT_000001ac = _DAT_000001ac + *(int *)(param_1 + 0x470);
          *(undefined4 *)(param_1 + 0x46c) = *(undefined4 *)(param_1 + 0x470);
        }
      }
    }
  }
  return;
}
