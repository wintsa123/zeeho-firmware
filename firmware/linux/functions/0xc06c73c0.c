// 功能：编译套接字的 IPsec 策略(setsockopt IP_XFRM_POLICY/IPV6_XFRM_POLICY)：按 socket 家族校验选项号与策略长度、类型、方向，xfrm_policy_alloc 分配策略并初始化选择子与动作，policy_type 为2时 parse_ipsecrequests 解析模板，复制 sec_ctx 扩展；成功返回策略指针并写 *dir，失败销毁策略返回NULL。
// 名称：pfkey_compile_policy
// 地址：0xc06c73c0
// 组件：Linux
// 反编译器：Ghidra 12.2

int pfkey_compile_policy(int param_1,int param_2,ushort *param_3,uint param_4,int *param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort uVar5;
  int iVar6;
  undefined2 *puVar7;
  int iVar8;
  uint uVar9;

  if (*(short *)(param_1 + 0x10) == 2) {
    if (param_2 != 0x10) goto LAB_c06c7506;
  }
  else {
    if (*(short *)(param_1 + 0x10) != 10) {
      *param_5 = -0x16;
      return 0;
    }
    if (param_2 != 0x22) {
LAB_c06c7506:
      *param_5 = -0x5f;
      return 0;
    }
  }
  *param_5 = -0x16;
  if ((((param_4 < 0x10) || ((int)param_4 < (int)((uint)*param_3 * 8))) || (4 < param_3[2])) ||
     (uVar9 = (byte)param_3[3] - 1, 1 < uVar9)) {
    return 0;
  }
  iVar6 = xfrm_policy_alloc(&DAT_c082e2c8,0x2080020,param_3,uVar9,param_4);
  if (iVar6 == 0) {
    *param_5 = -0x69;
    return 0;
  }
  uVar1 = param_3[2];
  *(undefined4 *)(iVar6 + 0x80) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x84) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x88) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x8c) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x90) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x94) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x98) = 0xffffffff;
  *(undefined4 *)(iVar6 + 0x9c) = 0xffffffff;
  *(bool *)(iVar6 + 0x115) = uVar1 == 0;
  uVar2 = *(undefined2 *)(param_1 + 0x10);
  *(undefined1 *)(iVar6 + 0x117) = 0;
  *(undefined2 *)(iVar6 + 0x118) = uVar2;
  if (param_3[2] == 2) {
    iVar8 = parse_ipsecrequests(iVar6,param_3);
    *param_5 = iVar8;
    if (iVar8 < 0) goto LAB_c06c751e;
  }
  uVar9 = (uint)*param_3;
  if (param_4 < uVar9 * 8 + 8) {
LAB_c06c74ea:
    *param_5 = (byte)param_3[3] - 1;
    return iVar6;
  }
  if ((((int)param_4 < (int)((uVar9 + param_3[uVar9 * 4]) * 8)) || (0x1000 < param_3[uVar9 * 4 + 3])
      ) || ((uint)param_3[uVar9 * 4] != param_3[uVar9 * 4 + 3] + 0xf >> 3)) {
    *param_5 = -0x16;
  }
  else {
    *param_5 = 0;
    puVar7 = (undefined2 *)__kmalloc(param_3[uVar9 * 4 + 3] + 8,0x2080020);
    if (puVar7 != (undefined2 *)0x0) {
      uVar1 = param_3[uVar9 * 4 + 3];
      uVar3 = *(undefined1 *)((int)param_3 + uVar9 * 8 + 5);
      uVar5 = param_3[uVar9 * 4 + 2];
      *puVar7 = (short)(uVar1 + 0xf >> 3);
      uVar4 = param_3[uVar9 * 4 + 1];
      puVar7[3] = uVar1;
      *(undefined1 *)((int)puVar7 + 5) = uVar3;
      puVar7[1] = uVar4;
      *(char *)(puVar7 + 2) = (char)uVar5;
      mmiocpy(puVar7 + 4,param_3 + uVar9 * 4 + 4,(uint)uVar1);
    }
    *param_5 = 0;
    kfree(puVar7);
    if (*param_5 == 0) goto LAB_c06c74ea;
  }
LAB_c06c751e:
  *(undefined1 *)(iVar6 + 0xe8) = 1;
  xfrm_policy_destroy(iVar6);
  return 0;
}
