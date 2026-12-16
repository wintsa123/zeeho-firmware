// 功能：处理 RTM_GETLINK 的桥端口信息查询：解析 IFLA_EXT_MASK 等属性，查找指定设备及其 bridge master，调用 netdev_ops->ndo_bridge_getlink 或返回不支持，生成 AF_SPEC 信息。
// 名称：rtnl_bridge_getlink
// 地址：0xc0633978
// 组件：Linux
// 反编译器：Ghidra 12.2

uint rtnl_bridge_getlink(int param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  code *pcVar12;
  undefined8 uVar13;
  undefined4 uStack_2c;

  piVar2 = (int *)param_2[1];
  iVar5 = *piVar2;
  iVar10 = piVar2[2];
  iVar11 = *(int *)(*param_2 + 0x24);
  if (0x10 < iVar5 - 0x10U) {
    uVar13 = nla_find(piVar2 + 8,iVar5 + -0x20,0x1d);
    iVar5 = (int)((ulonglong)uVar13 >> 0x20);
    puVar4 = (ushort *)uVar13;
    if (puVar4 != (ushort *)0x0) {
      if (*puVar4 - 4 < 4) {
        return 0xffffffea;
      }
      uStack_2c = *(undefined4 *)(puVar4 + 2);
      goto LAB_c063399c;
    }
  }
  uStack_2c = 0;
LAB_c063399c:
  if ((undefined4 **)DAT_c082e368 == &DAT_c082e368) {
    iVar8 = 0;
    uVar1 = *(uint *)(param_1 + 0x54);
  }
  else {
    iVar8 = 0;
    puVar6 = DAT_c082e368;
    do {
      puVar7 = puVar6 + -0xd;
      iVar9 = puVar6[0x3f];
      uVar13 = netdev_master_upper_dev_get(puVar7,iVar5);
      iVar5 = (int)((ulonglong)uVar13 >> 0x20);
      if (((int)uVar13 != 0) &&
         (pcVar12 = *(code **)(*(int *)((int)uVar13 + 0x130) + 0xb8), pcVar12 != (code *)0x0)) {
        iVar5 = iVar11;
        if (iVar8 < param_2[10]) {
LAB_c06339f8:
          iVar8 = iVar8 + 1;
          goto LAB_c06339fa;
        }
        uVar13 = (*pcVar12)(param_1,iVar11,iVar10,puVar7,uStack_2c,2);
        iVar5 = (int)((ulonglong)uVar13 >> 0x20);
        uVar3 = (uint)uVar13;
        if (((uint)(uVar3 != 0xffffffa1) & uVar3 >> 0x1f) == 0) goto LAB_c06339f8;
LAB_c0633a46:
        uVar1 = *(uint *)(param_1 + 0x54);
        if (*(uint *)(param_1 + 0x54) == 0) goto LAB_c0633a3c;
        goto LAB_c0633a3a;
      }
LAB_c06339fa:
      if (*(code **)(iVar9 + 0xb8) != (code *)0x0) {
        iVar5 = iVar11;
        if (param_2[10] <= iVar8) {
          uVar13 = (**(code **)(iVar9 + 0xb8))(param_1,iVar11,iVar10,puVar7,uStack_2c,2);
          iVar5 = (int)((ulonglong)uVar13 >> 0x20);
          uVar3 = (uint)uVar13;
          if (((uint)(uVar3 != 0xffffffa1) & uVar3 >> 0x1f) != 0) goto LAB_c0633a46;
        }
        iVar8 = iVar8 + 1;
      }
      puVar6 = (undefined4 *)*puVar6;
    } while ((undefined4 **)puVar6 != &DAT_c082e368);
    uVar1 = *(uint *)(param_1 + 0x54);
  }
LAB_c0633a3a:
  uVar3 = uVar1;
LAB_c0633a3c:
  param_2[10] = iVar8;
  return uVar3;
}
