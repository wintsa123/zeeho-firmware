// 功能：处理 RTM_NEWADDR：解析地址、本地地址、广播、标签、前缀长与寿命属性，查找设备/in_dev 并分配 in_ifaddr，检查重复项并按 NLM_F_REPLACE 或修改寿命处理，设置默认掩码与 127.0.0.1 等，调用 __inet_insert_ifa 添加，失败 RCU 释放并返回错误。
// 名称：inet_rtm_newaddr
// 地址：0xc0678c88
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * inet_rtm_newaddr(int param_1,uint *param_2)

{
  char cVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined1 auStack_44 [4];
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_2c;
  int iStack_24;

  iVar4 = rtnl_is_locked();
  if (iVar4 == 0) {
    printk(&DAT_c0783e04,"net/ipv4/devinet.c",0x35f);
    dump_stack();
  }
  if (*param_2 < 0x18) {
LAB_c0678dc8:
    puVar5 = (undefined4 *)&DAT_ffffffea;
  }
  else {
    puVar5 = (undefined4 *)nla_parse(auStack_44,8,param_2 + 6,*param_2 - 0x18,&DAT_c06f9dd8);
    if ((int)puVar5 < 0) {
LAB_c0678dd0:
      uVar12 = 0xffffffff;
      uVar10 = 0xffffffff;
    }
    else {
      if ((0x20 < *(byte *)((int)param_2 + 0x11)) || (iStack_3c == 0)) goto LAB_c0678dc8;
      puVar5 = (undefined4 *)0xffffffed;
      puVar6 = (undefined4 *)__dev_get_by_index(&DAT_c082e2c8,param_2[5]);
      if (puVar6 == (undefined4 *)0x0) goto LAB_c0678dc0;
      iVar4 = puVar6[0x6f];
      if ((iVar4 == 0) ||
         (puVar5 = (undefined4 *)kmem_cache_alloc(_DAT_c08424b0,0x24080c0),
         puVar5 == (undefined4 *)0x0)) {
        return (undefined4 *)0xffffff97;
      }
      piVar9 = (int *)(iVar4 + 4);
      *(undefined4 *)(iVar4 + 0xe4) = 0x7fffffff;
      HintPreloadData(piVar9);
      *(undefined4 *)(*(int *)(iVar4 + 0x60) + 100) = 0x1fff;
      do {
        ExclusiveAccess(piVar9);
        bVar3 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar3);
      *piVar9 = *piVar9 + 1;
      if (iStack_40 == 0) {
        iStack_40 = iStack_3c;
      }
      cVar1 = *(char *)((int)param_2 + 0x11);
      *puVar5 = 0;
      puVar5[1] = 0;
      *(char *)((int)puVar5 + 0x29) = cVar1;
      uVar10 = 0;
      if (cVar1 != '\0') {
        uVar10 = -1 << (uint)(byte)(0x20 - cVar1);
        uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18;
      }
      puVar5[8] = uVar10;
      if (iStack_24 == 0) {
        uVar10 = (uint)*(byte *)((int)param_2 + 0x12);
      }
      else {
        uVar10 = *(uint *)(iStack_24 + 4);
      }
      uVar2 = *(undefined1 *)((int)param_2 + 0x13);
      puVar5[0xb] = uVar10;
      puVar5[3] = iVar4;
      *(undefined1 *)(puVar5 + 10) = uVar2;
      puVar5[6] = *(undefined4 *)(iStack_3c + 4);
      puVar5[7] = *(undefined4 *)(iStack_40 + 4);
      if (iStack_34 != 0) {
        puVar5[9] = *(undefined4 *)(iStack_34 + 4);
      }
      if (iStack_38 == 0) {
        uVar7 = puVar6[1];
        uVar8 = puVar6[2];
        uVar11 = puVar6[3];
        puVar5[0xc] = *puVar6;
        puVar5[0xd] = uVar7;
        puVar5[0xe] = uVar8;
        puVar5[0xf] = uVar11;
      }
      else {
        nla_strlcpy(puVar5 + 0xc,iStack_38,0x10);
      }
      if (iStack_2c == 0) goto LAB_c0678dd0;
      uVar10 = *(uint *)(iStack_2c + 8);
      if ((uVar10 == 0) || (uVar12 = *(uint *)(iStack_2c + 4), uVar10 < uVar12)) {
        puVar6 = puVar5 + 4;
        puVar5 = (undefined4 *)&DAT_ffffffea;
        call_rcu_sched(puVar6,0xc0677bc1);
        goto LAB_c0678dc0;
      }
    }
    if (puVar5 < (undefined4 *)0xfffff001) {
      if ((puVar5[6] != 0) && (iVar4 = *(int *)(puVar5[3] + 0xc), iVar4 != 0)) {
        do {
          if (((*(uint *)(iVar4 + 0x20) == puVar5[8]) &&
              (((*(uint *)(iVar4 + 0x1c) ^ puVar5[7]) & puVar5[8]) == 0)) &&
             (puVar5[6] == *(int *)(iVar4 + 0x18))) {
            call_rcu_sched(puVar5 + 4,0xc0677bc1);
            if ((*(ushort *)((int)param_2 + 6) & 0x300) == 0x100) {
              set_ifa_lifetime(iVar4,uVar10,uVar12);
              cancel_delayed_work(&DAT_c083069c);
              queue_delayed_work_on(1,DAT_c0800850,&DAT_c083069c,0);
              rtmsg_ifa(0x14,iVar4,param_2,*(undefined4 *)(param_1 + 0x24));
              return (undefined4 *)0x0;
            }
            return (undefined4 *)0xffffffef;
          }
          iVar4 = *(int *)(iVar4 + 8);
        } while (iVar4 != 0);
      }
      set_ifa_lifetime(puVar5,uVar10,uVar12);
      if (((int)(puVar5[0xb] << 0x15) < 0) &&
         (puVar6 = (undefined4 *)ip_mc_config(0,1,puVar5), (int)puVar6 < 0)) {
        call_rcu_sched(puVar5 + 4,0xc0677bc1);
        return puVar6;
      }
      puVar5 = (undefined4 *)__inet_insert_ifa(puVar5,param_2,*(undefined4 *)(param_1 + 0x24));
      return puVar5;
    }
  }
LAB_c0678dc0:
  return puVar5;
}
