// 功能：前推 alarm 到期时间：按指定周期和超时时间计算新的 expiry，处理超时跳过逻辑并调用 ktime_add_safe 更新 alarm 节点。
// 名称：alarm_forward
// 地址：0xc044d9a0
// 组件：Linux
// 反编译器：Ghidra 12.2

longlong alarm_forward(int param_1,undefined4 param_2,uint param_3,int param_4,uint param_5,
                      int param_6)

{
  code *pcVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  uVar3 = *(uint *)(param_1 + 0x10);
  uVar5 = param_3 - uVar3;
  iVar6 = (param_4 - *(int *)(param_1 + 0x14)) - (uint)(param_3 < uVar3);
  if (iVar6 < 0) {
    return 0;
  }
  if ((int)((iVar6 - param_6) - (uint)(uVar5 < param_5)) < 0 ==
      (SBORROW4(iVar6,param_6) != SBORROW4(iVar6 - param_6,(uint)(uVar5 < param_5)))) {
    if (param_6 < 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc044da50);
      (*pcVar1)();
    }
    lVar7 = __ktime_divns(uVar5,iVar6,param_5,param_6);
    lVar2 = lVar7 * CONCAT44(param_6,param_5);
    uVar4 = (uint)lVar2;
    uVar5 = uVar4 + *(uint *)(param_1 + 0x10);
    uVar3 = *(uint *)(param_1 + 0x14);
    iVar6 = (int)((ulonglong)lVar2 >> 0x20) + uVar3 + (uint)CARRY4(uVar4,*(uint *)(param_1 + 0x10));
    *(uint *)(param_1 + 0x10) = uVar5;
    *(int *)(param_1 + 0x14) = iVar6;
    if ((int)((param_4 - iVar6) - (uint)(param_3 < uVar5)) < 0 !=
        (SBORROW4(param_4,iVar6) != SBORROW4(param_4 - iVar6,(uint)(param_3 < uVar5)))) {
      return lVar7;
    }
    lVar7 = lVar7 + 1;
  }
  else {
    lVar7 = 1;
  }
  ktime_add_safe(&uStack_30,uVar3,*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),
                 param_5,param_6);
  *(undefined4 *)(param_1 + 0x10) = uStack_30;
  *(undefined4 *)(param_1 + 0x14) = uStack_2c;
  return lVar7;
}
