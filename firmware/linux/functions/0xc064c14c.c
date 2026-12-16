// 功能：处理 NFQNL_MSG_CONFIG 配置消息：解析 nfgenmsg 队列号与 NLA 属性（COPY_RANGE、COPY_MODE、FLAGS、QUEUE_MAXLEN、MASK、NF_QAUTHFN 等），查找或创建 nfqnetlink 实例并设置 copy_mode、queue_maxlen、copy_range 掩码与 flags，必要时请求加载 nfnetlink_queue 模块。
// 名称：nfqnl_recv_config
// 地址：0xc064c14c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc064c1c6) */
/* WARNING: Removing unreachable block (ram,0xc064c306) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * nfqnl_recv_config(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_30 [4];
  int iStack_2c;

  uVar2 = *(ushort *)(param_4 + 0x12);
  iVar6 = *(int *)(*(int *)(param_1 + 0x6c0) + 8);
  pbVar4 = *(byte **)(param_5 + 4);
  if (pbVar4 != (byte *)0x0) {
    if (pbVar4[4] - 3 < 2) {
      return (int *)0x0;
    }
    pbVar4 = pbVar4 + 4;
  }
  if (*(int *)(param_5 + 0x14) != 0) {
    if (*(int *)(param_5 + 0x10) == 0) {
      piVar8 = (int *)&DAT_ffffffea;
    }
    else {
      uVar10 = *(uint *)(*(int *)(param_5 + 0x14) + 4);
      uVar9 = *(uint *)(*(int *)(param_5 + 0x10) + 4);
      uVar10 = uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18;
      uVar9 = uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
              uVar9 >> 0x18;
      if (uVar10 < 0x20) {
        if (-1 < (int)((uVar10 & uVar9) << 0x1e)) goto LAB_c064c1ac;
        nfnl_unlock(3);
        __request_module(1,"ip_conntrack_netlink");
        nfnl_lock(3);
      }
      piVar8 = (int *)0xffffffa1;
    }
    return piVar8;
  }
  uVar9 = 0;
  uVar10 = 0;
LAB_c064c1ac:
  uVar3 = uVar2 << 8 | uVar2 >> 8;
  uVar11 = (uVar3 ^ uVar2 & 0xff) & 0xf;
  piVar8 = *(int **)(iVar6 + uVar11 * 4);
  do {
    if (piVar8 == (int *)0x0) {
      if ((pbVar4 == (byte *)0x0) || (uVar7 = (uint)*pbVar4, uVar7 == 2)) {
        piVar5 = (int *)0xffffffed;
      }
      else if (uVar7 < 3) {
        if (uVar7 == 1) {
          iVar12 = *(int *)(param_3 + 0x24);
          for (piVar8 = *(int **)(iVar6 + uVar11 * 4); piVar8 != (int *)0x0; piVar8 = (int *)*piVar8
              ) {
            if (*(ushort *)(piVar8 + 9) == uVar3) {
              return (int *)0xffffffef;
            }
          }
          iStack_2c = iVar6;
          piVar5 = (int *)kmem_cache_alloc(_DAT_c08424ac,0x2088020);
          if (piVar5 == (int *)0x0) {
            piVar5 = (int *)&DAT_fffffff4;
          }
          else {
            *(ushort *)(piVar5 + 9) = uVar3;
            piVar5[5] = 0x400;
            piVar5[6] = 0xfffb;
            piVar5[4] = iVar12;
            *(undefined1 *)((int)piVar5 + 0x26) = 0;
            piVar5[0xd] = (int)(piVar5 + 0xd);
            piVar5[0xe] = (int)(piVar5 + 0xd);
            iVar6 = try_module_get();
            if (iVar6 == 0) {
              kfree(piVar5);
              piVar5 = (int *)0xfffffff5;
            }
            else {
              iVar6 = *(int *)(iStack_2c + uVar11 * 4);
              *piVar5 = iVar6;
              piVar5[1] = iStack_2c + uVar11 * 4;
              *(int **)(iStack_2c + uVar11 * 4) = piVar5;
              if (iVar6 != 0) {
                *(int **)(iVar6 + 4) = piVar5;
              }
              piVar8 = piVar5;
              if (piVar5 < (int *)0xfffff001) {
LAB_c064c1fe:
                iVar6 = *(int *)(param_5 + 8);
                if (iVar6 != 0) {
                  bVar1 = *(byte *)(iVar6 + 8);
                  uVar11 = *(uint *)(iVar6 + 4);
                  *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
                       *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
                  if (bVar1 < 2) {
                    *(byte *)((int)piVar8 + 0x26) = bVar1;
                    piVar8[6] = 0;
                  }
                  else if (bVar1 == 2) {
                    uVar11 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                             (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
                    *(undefined1 *)((int)piVar8 + 0x26) = 2;
                    if (uVar11 - 1 < 0xfffb) {
                      piVar8[6] = uVar11;
                    }
                    else {
                      piVar8[6] = 0xfffb;
                    }
                  }
                  __local_bh_enable_ip(0xc064c23a,0x200);
                }
                iVar6 = *(int *)(param_5 + 0xc);
                if (iVar6 != 0) {
                  *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
                       *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
                  uVar11 = *(uint *)(iVar6 + 4);
                  piVar8[5] = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 |
                              (uVar11 >> 0x10 & 0xff) << 8 | uVar11 >> 0x18;
                  __local_bh_enable_ip(0xc064c248,0x200);
                }
                piVar5 = (int *)0x0;
                if (*(int *)(param_5 + 0x14) != 0) {
                  *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
                       *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
                  piVar8[10] = uVar9 & (uVar10 ^ piVar8[10]) ^ piVar8[10];
                  __local_bh_enable_ip(0xc064c26e,0x200);
                  piVar5 = (int *)0x0;
                }
              }
            }
          }
        }
        else {
LAB_c064c342:
          piVar5 = (int *)0xfffffdf4;
        }
      }
      else {
        piVar5 = (int *)0xfffffdf4;
        if (uVar7 - 3 < 2) {
          piVar5 = (int *)0xffffffed;
        }
      }
      return piVar5;
    }
    if (*(ushort *)(piVar8 + 9) == uVar3) {
      if (piVar8[4] != *(int *)(param_3 + 0x24)) {
        return (int *)0xffffffff;
      }
      if (pbVar4 == (byte *)0x0) goto LAB_c064c1fe;
      uVar11 = (uint)*pbVar4;
      if (uVar11 == 2) {
        iVar6 = *piVar8;
        piVar5 = (int *)piVar8[1];
        *piVar5 = iVar6;
        if (iVar6 != 0) {
          *(int **)(iVar6 + 4) = piVar5;
        }
        piVar8[1] = 0x200;
        call_rcu_sched(piVar8 + 2,0xc064b57d);
        return (int *)0x0;
      }
      if (uVar11 < 3) {
        if (uVar11 == 1) {
          return (int *)0xfffffff0;
        }
        return (int *)0xfffffdf4;
      }
      if (1 < uVar11 - 3) goto LAB_c064c342;
      goto LAB_c064c1fe;
    }
    piVar8 = (int *)*piVar8;
  } while( true );
}
