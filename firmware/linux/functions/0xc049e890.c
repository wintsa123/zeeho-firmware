// 功能：估算 select 的超时精度：按当前 HZ 与 timespec 取整/截断到 jiffies 精度，必要时修正 tv_sec/tv_nsec，返回剩余估计值。
// 名称：select_estimate_accuracy
// 地址：0xc049e890
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 select_estimate_accuracy(uint *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  int iStack_58;
  int iStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (*(int *)(*(int *)(((uint)&iStack_58 & 0xffffe000) + 0xc) + 0x18) < 100) {
    return 0;
  }
  ktime_get_ts64(&uStack_50);
  iStack_58 = param_1[2] - iStack_48;
  iStack_54 = iStack_58 >> 0x1f;
  set_normalized_timespec64
            (&uStack_40,param_1[2],*param_1 - uStack_50,
             (param_1[1] - iStack_4c) - (uint)(*param_1 < uStack_50));
  uStack_50 = uStack_40;
  iStack_4c = iStack_3c;
  iStack_48 = uStack_38;
  uStack_44 = uStack_34;
  uStack_30 = uStack_40;
  iStack_2c = iStack_3c;
  uStack_28 = uStack_38;
  uStack_24 = uStack_34;
  if (iStack_3c < 0) {
    iVar7 = *(int *)(((uint)&iStack_58 & 0xffffe000) + 0xc);
    uVar5 = 0;
    uVar6 = 0;
    goto LAB_c049e936;
  }
  iVar7 = *(int *)(((uint)&iStack_58 & 0xffffe000) + 0xc);
  if (*(int *)(iVar7 + 0x1c) + -0x78 < 1) {
    uVar3 = 1000;
    iVar8 = 1000000;
    if ((int)(-(uint)(100 < uStack_40) - iStack_3c) < 0 !=
        (SBORROW4(0,iStack_3c) != SBORROW4(-iStack_3c,(uint)(100 < uStack_40)))) goto LAB_c049e968;
  }
  else {
    uVar3 = 200;
    iVar8 = 5000000;
    if ((int)(-(uint)(0x14 < uStack_40) - iStack_3c) < 0 !=
        (SBORROW4(0,iStack_3c) != SBORROW4(-iStack_3c,(uint)(0x14 < uStack_40)))) {
LAB_c049e968:
      uVar5 = 100000000;
      uVar6 = 0;
      goto LAB_c049e936;
    }
  }
  iVar2 = __divsi3(uStack_38,uVar3);
  uVar5 = iVar8 * uStack_40 + iVar2;
  if (99999999 < (int)uVar5) {
    uVar5 = 100000000;
  }
  uVar6 = (int)uVar5 >> 0x1f;
LAB_c049e936:
  uVar4 = *(uint *)(iVar7 + 0x45c);
  bVar9 = uVar6 <= uVar4;
  if (uVar4 == uVar6) {
    bVar9 = uVar5 <= *(uint *)(iVar7 + 0x458);
  }
  uVar1 = *(uint *)(iVar7 + 0x458);
  if (!bVar9) {
    uVar4 = uVar6;
    uVar1 = uVar5;
  }
  return CONCAT44(uVar4,uVar1);
}
