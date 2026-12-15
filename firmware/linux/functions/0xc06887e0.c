// 功能：CUBIC拥塞避免：按CUBIC公式计算目标cwnd增量，调用tcp_slow_start/tcp_cong_avoid_ai更新拥塞窗口，处理tcp_cwnd_event。
// 名称：bictcp_cong_avoid
// 地址：0xc06887e0
// 组件：Linux
// 反编译器：Ghidra 12.2

void bictcp_cong_avoid(int param_1,int param_2,undefined4 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  uint uStack_48;
  uint uStack_30;
  uint uStack_2c;

  uVar12 = CONCAT44(param_2,param_3);
  uVar6 = *(uint *)(param_1 + 0x470);
  if (uVar6 < *(uint *)(param_1 + 0x46c)) {
    if ((uint)(*(int *)(param_1 + 0x440) << 1) <= uVar6) {
      return;
    }
    if (*(int *)(param_1 + 0x33c) - param_2 < 0) {
      ktime_get_with_offset(&uStack_30,0);
      uVar6 = (int)uStack_2c >> 0x1f;
      uVar4 = (uVar6 ^ uStack_30) - uVar6;
      uVar3 = ((uVar6 ^ uStack_2c) - uVar6) - (uint)((uVar6 ^ uStack_30) < uVar6);
      uVar2 = (ulonglong)uVar4 * 0x431bde82 + ((ulonglong)uVar4 * 0xd7b634db >> 0x20);
      uVar6 = (uint)(uVar2 >> 0x20);
      uVar4 = (uint)((ulonglong)uVar3 * 0xd7b634db + (uVar2 & 0xffffffff) >> 0x20);
      lVar1 = (ulonglong)uVar3 * 0x431bde82 + (ulonglong)CONCAT14(CARRY4(uVar4,uVar6),uVar4 + uVar6)
      ;
      uVar6 = (uint)lVar1 >> 0x12 | (int)((ulonglong)lVar1 >> 0x20) << 0xe;
      if ((int)uStack_2c < 0) {
        uVar6 = -uVar6;
      }
      *(uint *)(param_1 + 0x340) = uVar6;
      *(undefined4 *)(param_1 + 0x344) = 0;
      *(uint *)(param_1 + 0x338) = uVar6;
      *(undefined4 *)(param_1 + 0x33c) = *(undefined4 *)(param_1 + 900);
      *(undefined1 *)(param_1 + 0x336) = 0;
    }
    uVar12 = tcp_slow_start(param_1,param_3);
    if ((int)uVar12 == 0) {
      return;
    }
    uVar6 = *(uint *)(param_1 + 0x470);
  }
  else if (-1 < (int)((uint)*(byte *)(param_1 + 0x405) << 0x19)) {
    return;
  }
  uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
  iVar7 = (int)uVar12;
  *(int *)(param_1 + 0x32c) = *(int *)(param_1 + 0x32c) + iVar7;
  if ((*(uint *)(param_1 + 0x314) == uVar6) && (-30000 - *(int *)(param_1 + 0x318) < 4)) {
    uVar4 = *(uint *)(param_1 + 0x308);
    goto LAB_c0688a70;
  }
  iVar8 = *(int *)(param_1 + 0x328);
  if (iVar8 == 0) {
    uVar3 = *(uint *)(param_1 + 0x30c);
    iVar8 = -30000;
    *(uint *)(param_1 + 0x314) = uVar6;
    *(int *)(param_1 + 0x32c) = iVar7;
    *(uint *)(param_1 + 0x330) = uVar6;
    *(undefined4 *)(param_1 + 0x318) = 0xffff8ad0;
    *(undefined4 *)(param_1 + 0x328) = 0xffff8ad0;
    if (uVar6 < uVar3) {
      lVar1 = (ulonglong)DAT_c0802ee0 * (ulonglong)(uVar3 - uVar6);
      uVar9 = (uVar3 - uVar6) * DAT_c0802ee4 + (int)((ulonglong)lVar1 >> 0x20);
      uStack_48 = (uint)lVar1;
      if (uVar9 == 0) {
        uVar4 = 0x20 - LZCOUNT(uStack_48);
      }
      else {
        uVar4 = 0x40 - LZCOUNT(uVar9);
      }
      if (uVar4 < 7) {
        uVar9 = (byte)(&DAT_c06facfc)[uStack_48] + 0x23 >> 6;
      }
      else {
        uVar4 = (uVar4 * 0x54 >> 8) - 1;
        uVar10 = ((byte)(&DAT_c06facfc)
                        [uStack_48 >> (uVar4 * 3 & 0xff) | uVar9 << (uVar4 * -3 + 0x20 & 0xff) |
                         uVar9 >> (uVar4 * 3 - 0x20 & 0xff)] + 10 << (uVar4 & 0xff)) >> 6;
        lVar1 = (ulonglong)(uVar10 - 1) * (ulonglong)uVar10;
        uVar12 = div64_u64(uStack_48,uVar9,(int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
        uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
        uVar3 = *(uint *)(param_1 + 0x30c);
        iVar8 = *(int *)(param_1 + 0x328);
        uVar9 = (uVar10 * 2 + (int)uVar12) * 0x155 >> 10;
      }
      *(uint *)(param_1 + 0x31c) = uVar3;
      *(uint *)(param_1 + 800) = uVar9;
    }
    else {
      *(uint *)(param_1 + 0x31c) = uVar6;
      *(undefined4 *)(param_1 + 800) = 0;
    }
LAB_c068892a:
    uVar9 = -iVar8 - 30000;
    uVar4 = __msecs_to_jiffies(*(uint *)(param_1 + 0x324) >> 3,uVar4);
    uVar3 = *(uint *)(param_1 + 800);
    uVar10 = (uVar4 + uVar9) * 0x400;
    uVar9 = (((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar4,uVar9)) * 0x400 | uVar4 + uVar9 >> 0x16;
    lVar1 = (ulonglong)uVar10 * 0x70a3d70a;
    uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
    bVar11 = 0x8f5c28f5 < (uint)lVar1;
    uVar2 = (ulonglong)uVar10 * 0xa3d70a3d +
            (ulonglong)
            CONCAT14(0x5c28f5c2 < uVar4 || CARRY4(uVar4 + 0xa3d70a3d,(uint)bVar11),
                     uVar4 + 0xa3d70a3d + (uint)bVar11);
    uVar4 = (uint)(uVar2 >> 0x20);
    uVar10 = (uint)((ulonglong)uVar9 * 0x70a3d70a + (uVar2 & 0xffffffff) >> 0x20);
    uVar2 = (ulonglong)uVar9 * 0xa3d70a3d + (ulonglong)CONCAT14(CARRY4(uVar10,uVar4),uVar10 + uVar4)
            >> 6;
    iVar8 = (int)(uVar2 >> 0x20);
    uVar4 = (uint)uVar2;
    if (iVar8 == 0 && uVar4 < uVar3) {
      uVar9 = uVar3 - uVar4;
      iVar8 = -(uint)(uVar3 < uVar4) - iVar8;
      uVar2 = ((ulonglong)uVar9 * (ulonglong)uVar9 & 0xffffffff) * (ulonglong)DAT_c0802ee8;
      lVar1 = (uVar2 & 0xffffffff) * (ulonglong)uVar9;
      uVar5 = (undefined4)lVar1;
      uVar4 = *(int *)(param_1 + 0x31c) -
              ((int)((ulonglong)lVar1 >> 0x20) +
               uVar9 * (DAT_c0802ee8 *
                        ((int)((ulonglong)uVar9 * (ulonglong)uVar9 >> 0x20) + uVar9 * iVar8 * 2) +
                       (int)(uVar2 >> 0x20)) + (int)uVar2 * iVar8 >> 8);
    }
    else {
      uVar9 = uVar4 - uVar3;
      iVar8 = iVar8 - (uint)(uVar4 < uVar3);
      uVar2 = ((ulonglong)uVar9 * (ulonglong)uVar9 & 0xffffffff) * (ulonglong)DAT_c0802ee8;
      lVar1 = (uVar2 & 0xffffffff) * (ulonglong)uVar9;
      uVar5 = (undefined4)lVar1;
      uVar4 = *(int *)(param_1 + 0x31c) +
              ((int)((ulonglong)lVar1 >> 0x20) +
               uVar9 * (DAT_c0802ee8 *
                        ((int)((ulonglong)uVar9 * (ulonglong)uVar9 >> 0x20) + uVar9 * iVar8 * 2) +
                       (int)(uVar2 >> 0x20)) + (int)uVar2 * iVar8 >> 8);
    }
    if (uVar6 < uVar4) {
      uVar4 = __udivsi3(uVar6,uVar4 - uVar6,uVar5);
    }
    else {
      uVar4 = uVar6 * 100;
    }
    *(uint *)(param_1 + 0x308) = uVar4;
    if ((*(int *)(param_1 + 0x30c) == 0) && (0x14 < uVar4)) {
      uVar4 = 0x14;
      *(undefined4 *)(param_1 + 0x308) = 0x14;
    }
  }
  else {
    if (*(int *)(param_1 + 0x318) != -30000) {
      *(uint *)(param_1 + 0x314) = uVar6;
      *(undefined4 *)(param_1 + 0x318) = 0xffff8ad0;
      goto LAB_c068892a;
    }
    uVar4 = *(uint *)(param_1 + 0x308);
  }
  uVar10 = *(uint *)(param_1 + 0x32c);
  uVar3 = DAT_c0802ef0 * uVar6 >> 3;
  uVar9 = *(uint *)(param_1 + 0x330);
  if (DAT_c0802ef0 * uVar6 >> 3 < uVar10) {
    do {
      uVar10 = uVar10 - uVar3;
      uVar9 = uVar9 + 1;
    } while (uVar3 < uVar10);
    *(uint *)(param_1 + 0x32c) = uVar10;
    *(uint *)(param_1 + 0x330) = uVar9;
  }
  if ((uVar6 < uVar9) && (uVar6 = __udivsi3(uVar6,uVar9 - uVar6), uVar6 <= uVar4)) {
    uVar4 = uVar6;
  }
  if (uVar4 < 2) {
    uVar4 = 2;
  }
  *(uint *)(param_1 + 0x308) = uVar4;
LAB_c0688a70:
  tcp_cong_avoid_ai(param_1,uVar4,iVar7);
  return;
}
