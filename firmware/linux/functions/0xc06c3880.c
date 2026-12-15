// 功能：处理 SOL_PACKET 套接字选项分派：按 optname 执行 PACKET_ADD_MEMBERSHIP/PACKET_DROP_MEMBERSHIP 多播成员维护、PACKET_RX_RING/PACKET_TX_RING 调 packet_set_ring、PACKET_VERSION 设置 tpacket 版本、PACKET_FANOUT 与 eBPF 程序挂载（__fanout_link、bpf_prog_create_from_user），并处理 RESERVE、QDISC_BYPASS 等，未知选项返回-ENOPROTOOPT。
// 名称：packet_setsockopt
// 地址：0xc06c3880
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int packet_setsockopt(int param_1,int param_2,int param_3,uint param_4,uint param_5)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int *piVar16;
  int iVar17;
  undefined1 auStack_58 [4];
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint auStack_48 [9];

  iVar17 = *(int *)(param_1 + 0x14);
  if (param_2 != 0x107) {
LAB_c06c38d0:
    return -0x5c;
  }
  uVar11 = param_5;
  switch(param_3) {
  case 1:
  case 2:
    __memzero(&uStack_50,0x28);
    if (param_5 < 0x10) {
      return -0x16;
    }
    if (0x27 < param_5) {
      param_5 = 0x28;
    }
    uVar9 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    uVar11 = param_4 + param_5;
    uVar15 = uVar11;
    if (!CARRY4(param_4,param_5)) {
      uVar15 = (uVar11 - uVar9) - 1;
    }
    if (!CARRY4(param_4,param_5) && uVar11 <= uVar9) {
      uVar9 = 0;
    }
    uVar11 = param_5;
    if (uVar9 == 0) {
      uVar11 = arm_copy_from_user(&uStack_50,param_4,param_5,uVar15);
      if (uVar11 == 0) {
        if (param_5 < (uStack_4c >> 0x10) + 8) {
          return -0x16;
        }
        if (param_3 == 1) {
          rtnl_lock();
          iVar6 = __dev_get_by_index(&DAT_c082e2c8,uStack_50);
          if (iVar6 == 0) {
            iVar6 = -0x13;
          }
          else if (*(byte *)(iVar6 + 0x17f) < uStack_4c._2_2_) {
            iVar6 = -0x16;
          }
          else {
            puVar14 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24000c0);
            uVar11 = uStack_4c;
            if (puVar14 == (undefined4 *)0x0) {
              iVar6 = -0x69;
            }
            else {
              for (piVar16 = *(int **)(iVar17 + 0x310); piVar16 != (int *)0x0;
                  piVar16 = (int *)*piVar16) {
                if (((piVar16[1] == uStack_50) && (piVar16[3] == uVar11)) &&
                   (iVar10 = memcmp(piVar16 + 4,auStack_48,(uint)*(ushort *)((int)piVar16 + 0xe)),
                   iVar10 == 0)) {
                  piVar16[2] = piVar16[2] + 1;
                  kfree(puVar14);
                  iVar6 = 0;
                  goto LAB_c06c3fa0;
                }
              }
              uVar11 = uStack_4c >> 0x10;
              puVar14[1] = uStack_50;
              puVar14[3] = uStack_4c;
              mmiocpy(puVar14 + 4,auStack_48,uVar11);
              if (uVar11 != 0x20) {
                __memzero((int)(puVar14 + 4) + uVar11);
              }
              puVar14[2] = 1;
              *puVar14 = *(undefined4 *)(iVar17 + 0x310);
              *(undefined4 **)(iVar17 + 0x310) = puVar14;
              iVar6 = packet_dev_mc(iVar6,puVar14);
              if (iVar6 != 0) {
                *(undefined4 *)(iVar17 + 0x310) = *puVar14;
                kfree(puVar14);
              }
            }
          }
LAB_c06c3fa0:
          rtnl_unlock();
          return iVar6;
        }
        rtnl_lock();
        piVar5 = (int *)*(int *)(iVar17 + 0x310);
        piVar16 = (undefined4 *)(iVar17 + 0x310);
        do {
          piVar3 = piVar5;
          if (piVar3 == (int *)0x0) {
LAB_c06c39c8:
            rtnl_unlock();
            return 0;
          }
          if (((piVar3[1] == uStack_50) && (piVar3[3] == uStack_4c)) &&
             (iVar17 = memcmp(piVar3 + 4,auStack_48,(uint)*(ushort *)((int)piVar3 + 0xe)),
             iVar17 == 0)) {
            iVar17 = piVar3[2];
            piVar3[2] = iVar17 + -1;
            if (iVar17 + -1 == 0) {
              *piVar16 = *piVar3;
              iVar17 = __dev_get_by_index(&DAT_c082e2c8,piVar3[1]);
              if (iVar17 != 0) {
                packet_dev_mc(iVar17,piVar3,0xffffffff);
              }
              kfree(piVar3);
            }
            goto LAB_c06c39c8;
          }
          piVar5 = (int *)*piVar3;
          piVar16 = piVar3;
        } while( true );
      }
      puVar7 = (uint *)(auStack_58 + (param_5 - uVar11) + 8);
      goto LAB_c06c3eec;
    }
    break;
  default:
    goto LAB_c06c38d0;
  case 5:
  case 0xd:
    lock_sock_nested(iVar17,0);
    if (*(uint *)(iVar17 + 0x318) < 2) {
      uVar11 = 0x10;
    }
    else {
      uVar11 = 0x1c;
    }
    if (param_5 < uVar11) {
      iVar6 = -0x16;
    }
    else {
      uVar12 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
      uVar9 = param_4 + uVar11;
      uVar15 = uVar9;
      if (!CARRY4(param_4,uVar11)) {
        uVar15 = (uVar9 - uVar12) - 1;
      }
      if (!CARRY4(param_4,uVar11) && uVar9 <= uVar12) {
        uVar12 = 0;
      }
      if (uVar12 == 0) {
        uVar15 = arm_copy_from_user(&uStack_50,param_4,uVar11);
        if (uVar15 == 0) {
          iVar6 = packet_set_ring(iVar17,&uStack_50,0,param_3 == 0xd);
          goto LAB_c06c3a36;
        }
        puVar7 = (uint *)(auStack_58 + (uVar11 - uVar15) + 8);
        uVar11 = uVar15;
      }
      else {
        puVar7 = &uStack_50;
      }
      iVar6 = -0xe;
      __memzero(puVar7,uVar11,uVar15);
    }
    goto LAB_c06c3a36;
  case 7:
    if (param_5 != 4) {
      return -0x16;
    }
    uVar15 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar15) {
      uVar15 = 0;
    }
    if (uVar15 == 0) {
      uVar11 = arm_copy_from_user(&uStack_50,param_4,4);
      if (uVar11 == 0) {
        *(uint *)(iVar17 + 0x2e8) = uStack_50;
        return 0;
      }
      goto LAB_c06c3ef6;
    }
    break;
  case 8:
    if (param_5 < 4) {
      return -0x16;
    }
    uVar11 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar11) {
      uVar11 = 0;
    }
    if (uVar11 != 0) {
LAB_c06c3f0e:
      puVar7 = &uStack_50;
      uVar11 = 4;
      goto LAB_c06c3eec;
    }
    uVar11 = arm_copy_from_user(&uStack_50,param_4,4);
    if (uVar11 == 0) {
      lock_sock_nested(iVar17,0);
      *(byte *)(iVar17 + 0x2fc) = *(byte *)(iVar17 + 0x2fc) & 0xfe | uStack_50 != 0;
      release_sock(iVar17);
      return 0;
    }
    goto LAB_c06c3ef6;
  case 9:
    if (param_5 < 4) {
      return -0x16;
    }
    uVar11 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar11) {
      uVar11 = 0;
    }
    if (uVar11 != 0) goto LAB_c06c3f0e;
    uVar11 = arm_copy_from_user(&uStack_50,param_4,4);
    if (uVar11 == 0) {
      lock_sock_nested(iVar17,0);
      *(byte *)(iVar17 + 0x2fc) = *(byte *)(iVar17 + 0x2fc) & 0xfd | (uStack_50 != 0) << 1;
      release_sock(iVar17);
      return 0;
    }
LAB_c06c3ef6:
    puVar7 = (uint *)((int)auStack_48 + (-4 - uVar11));
    goto LAB_c06c3eec;
  case 10:
    if (param_5 != 4) {
      return -0x16;
    }
    uVar15 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar15) {
      uVar15 = 0;
    }
    if (uVar15 == 0) {
      uVar11 = arm_copy_from_user(&uStack_50,param_4,4);
      if (uVar11 != 0) goto LAB_c06c3ef6;
      if (2 < uStack_50) {
        return -0x16;
      }
      lock_sock_nested(iVar17,0);
      if ((*(int *)(iVar17 + 0x1d8) == 0) && (*(int *)(iVar17 + 0x260) == 0)) {
        *(uint *)(iVar17 + 0x318) = uStack_50;
        iVar6 = 0;
        goto LAB_c06c3a36;
      }
      goto LAB_c06c3c22;
    }
    break;
  case 0xc:
    if (param_5 != 4) {
      return -0x16;
    }
    uVar15 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar15) {
      uVar15 = 0;
    }
    if (uVar15 == 0) {
      uVar11 = arm_copy_from_user(&uStack_50,param_4,4);
      if (uVar11 != 0) goto LAB_c06c3ef6;
      if ((int)uStack_50 < 0) {
        return -0x16;
      }
      lock_sock_nested(iVar17,0);
      if ((*(int *)(iVar17 + 0x1d8) == 0) && (*(int *)(iVar17 + 0x260) == 0)) {
        *(uint *)(iVar17 + 800) = uStack_50;
        iVar6 = 0;
        goto LAB_c06c3a36;
      }
      goto LAB_c06c3c22;
    }
    break;
  case 0xe:
    if (param_5 != 4) {
      return -0x16;
    }
    uVar15 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar15) {
      uVar15 = 0;
    }
    if (uVar15 == 0) {
      uVar11 = arm_copy_from_user(&uStack_50,param_4,4);
      if (uVar11 != 0) goto LAB_c06c3ef6;
      lock_sock_nested(iVar17,0);
      if ((*(int *)(iVar17 + 0x1d8) == 0) && (*(int *)(iVar17 + 0x260) == 0)) {
        *(byte *)(iVar17 + 0x2fc) = *(byte *)(iVar17 + 0x2fc) & 0xf7 | (uStack_50 != 0) << 3;
        iVar6 = 0;
        goto LAB_c06c3a36;
      }
      goto LAB_c06c3c22;
    }
    break;
  case 0xf:
    if (*(short *)(param_1 + 4) != 3 || param_5 < 4) {
      return -0x16;
    }
    uVar11 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar11) {
      uVar11 = 0;
    }
    if (uVar11 != 0) {
      puVar7 = &uStack_50;
      uVar11 = 4;
      goto LAB_c06c3eec;
    }
    uVar11 = arm_copy_from_user(&uStack_50,param_4,4);
    puVar7 = (uint *)((int)auStack_48 + (-4 - uVar11));
    if (uVar11 != 0) goto LAB_c06c3eec;
    lock_sock_nested(iVar17);
    if ((*(int *)(iVar17 + 0x1d8) == 0) && (*(int *)(iVar17 + 0x260) == 0)) {
      *(byte *)(iVar17 + 0x2fc) = *(byte *)(iVar17 + 0x2fc) & 0xfb | (uStack_50 != 0) << 2;
      iVar6 = 0;
      goto LAB_c06c3a36;
    }
LAB_c06c3c22:
    iVar6 = -0x10;
LAB_c06c3a36:
    release_sock(iVar17);
    return iVar6;
  case 0x11:
    if (param_5 != 4) {
      return -0x16;
    }
    uVar15 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar15) {
      uVar15 = 0;
    }
    if (uVar15 == 0) {
      uVar11 = arm_copy_from_user(&uStack_50,param_4,4);
      if (uVar11 == 0) {
        *(uint *)(iVar17 + 0x324) = uStack_50;
        return 0;
      }
      goto LAB_c06c3ef6;
    }
    break;
  case 0x12:
    if (param_5 != 4) {
      return -0x16;
    }
    uVar15 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar15) {
      uVar15 = 0;
    }
    if (uVar15 == 0) {
      uVar11 = arm_copy_from_user(&uStack_50,param_4,4);
      if (uVar11 != 0) goto LAB_c06c3ef6;
      uVar11 = (uStack_50 & 0xffffff) >> 0x10;
      if (uVar11 == 3) {
        if ((int)((uStack_50 >> 0x10) << 0x13) < 0) {
          return -0x16;
        }
        mutex_lock(&DAT_c0833ca0);
        if (*(int *)(iVar17 + 0x1c8) != 0) goto LAB_c06c3fbc;
LAB_c06c3d86:
        iVar6 = kmem_cache_alloc(_DAT_c08424b0,0x24080c0);
        if (iVar6 != 0) {
          *(undefined4 *)(iVar6 + 4) = 0;
          *(undefined4 *)(iVar6 + 8) = 0;
          *(undefined4 *)(iVar6 + 0xc) = 0;
          goto LAB_c06c3dac;
        }
      }
      else {
        if ((3 < uVar11) && (3 < uVar11 - 4)) {
          return -0x16;
        }
        mutex_lock(&DAT_c0833ca0);
        if (*(int *)(iVar17 + 0x1c8) != 0) {
LAB_c06c3fbc:
          iVar17 = -0x72;
          iVar6 = 0;
          goto LAB_c06c3e08;
        }
        iVar6 = 0;
        if ((int)((uStack_50 >> 0x10) << 0x13) < 0) goto LAB_c06c3d86;
LAB_c06c3dac:
        puVar14 = DAT_c0833cac;
        if ((undefined4 **)DAT_c0833cac != &DAT_c0833cac) {
          do {
            puVar8 = puVar14 + -3;
            if ((uint)*(ushort *)(puVar14 + -2) == (uStack_50 & 0xffff)) {
              if (puVar8 != (undefined4 *)0x0) {
                if ((uint)*(byte *)((int)puVar14 + -5) == uStack_50 >> 0x18) goto LAB_c06c3dec;
                iVar17 = -0x16;
                goto LAB_c06c3e08;
              }
              break;
            }
            puVar14 = (undefined4 *)*puVar14;
          } while ((undefined4 **)puVar14 != &DAT_c0833cac);
        }
        puVar8 = (undefined4 *)kmem_cache_alloc(_DAT_c08424c0,0x24080c0);
        if (puVar8 != (undefined4 *)0x0) {
          puVar14 = puVar8 + 3;
          puVar8[3] = puVar14;
          puVar8[1] = uStack_50;
          puVar8[0x105] = 0;
          if ((uVar11 == 1) || (uVar11 - 6 < 2)) {
            puVar8[2] = 0;
          }
          puVar4 = DAT_c0833cac;
          DAT_c0833cac = puVar14;
          *(undefined2 *)(puVar8 + 0x106) = *(undefined2 *)(iVar17 + 0x33c);
          uVar13 = *(undefined4 *)(iVar17 + 0x340);
          puVar8[0x108] = 0xc06c4655;
          puVar8[0x10a] = puVar8;
          puVar8[0x107] = uVar13;
          puVar8[0x109] = 0xc06c0345;
          puVar4[1] = puVar14;
          puVar8[3] = puVar4;
          puVar8[4] = &DAT_c0833cac;
LAB_c06c3dec:
          if ((((*(int *)(iVar17 + 0x2f8) == 0) || (*(byte *)((int)puVar8 + 6) != uVar11)) ||
              (*(short *)(puVar8 + 0x106) != *(short *)(iVar17 + 0x33c))) ||
             (puVar8[0x107] != *(int *)(iVar17 + 0x340))) {
            iVar17 = -0x16;
          }
          else {
            if ((int)puVar8[0x105] < 0x100) {
              __dev_remove_pack(iVar17 + 0x33c);
              piVar16 = puVar8 + 0x105;
              *(undefined4 **)(iVar17 + 0x1c8) = puVar8;
              HintPreloadData(piVar16);
              *(int *)(iVar17 + 0x30c) = iVar6;
              do {
                ExclusiveAccess(piVar16);
                bVar2 = (bool)hasExclusiveAccess(piVar16);
              } while (!bVar2);
              *piVar16 = *piVar16 + 1;
              __fanout_link(iVar17,iVar17);
              iVar6 = 0;
              iVar17 = 0;
              goto LAB_c06c3e08;
            }
            iVar17 = -0x1c;
          }
          if (puVar8[0x105] == 0) {
            piVar16 = (int *)puVar8[4];
            iVar10 = puVar8[3];
            *(int **)(iVar10 + 4) = piVar16;
            *piVar16 = iVar10;
            puVar8[3] = 0x100;
            puVar8[4] = 0x200;
            kfree(puVar8);
          }
          goto LAB_c06c3e08;
        }
      }
      iVar17 = -0xc;
LAB_c06c3e08:
      kfree(iVar6);
      mutex_unlock(&DAT_c0833ca0);
      return iVar17;
    }
    break;
  case 0x13:
    if (param_5 != 4) {
      return -0x16;
    }
    uVar15 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar15) {
      uVar15 = 0;
    }
    if (uVar15 == 0) {
      uVar11 = arm_copy_from_user(&uStack_50,param_4,4);
      if (uVar11 == 0) {
        lock_sock_nested(iVar17,0);
        if ((*(int *)(iVar17 + 0x1d8) == 0) && (*(int *)(iVar17 + 0x260) == 0)) {
          *(byte *)(iVar17 + 0x2fc) = *(byte *)(iVar17 + 0x2fc) & 0xef | (uStack_50 != 0) << 4;
        }
        release_sock(iVar17);
        return 0;
      }
      goto LAB_c06c3ef6;
    }
    break;
  case 0x14:
    if (param_5 != 4) {
      return -0x16;
    }
    uVar15 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffffc && param_4 + 4 <= uVar15) {
      uVar15 = 0;
    }
    if (uVar15 == 0) {
      uVar11 = arm_copy_from_user(&uStack_50,param_4,4);
      if (uVar11 == 0) {
        uVar13 = 0xc06c15e9;
        if (uStack_50 == 0) {
          uVar13 = 0xc0628f65;
        }
        *(undefined4 *)(iVar17 + 0x338) = uVar13;
        return 0;
      }
      goto LAB_c06c3ef6;
    }
    break;
  case 0x16:
    if (*(int *)(iVar17 + 0x1c8) == 0) {
      return -0x16;
    }
    cVar1 = *(char *)(*(int *)(iVar17 + 0x1c8) + 6);
    if (cVar1 != '\x06') {
      if (cVar1 != '\a') {
        return -0x16;
      }
      if (*(int *)(iVar17 + 0x50) << 9 < 0) {
        return -1;
      }
      if (param_5 != 4) {
        return -0x16;
      }
      uVar11 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
      if (param_4 < 0xfffffffc && param_4 + 4 <= uVar11) {
        uVar11 = 0;
      }
      iVar17 = 4;
      if ((uVar11 == 0) && (iVar17 = arm_copy_from_user(&uStack_50,param_4,4), iVar17 == 0)) {
        return -0x5f;
      }
      __memzero((4 - iVar17) + (int)&uStack_50,iVar17);
      return -0xe;
    }
    if (*(int *)(iVar17 + 0x50) << 9 < 0) {
      return -1;
    }
    if (param_5 != 8) {
      return -0x16;
    }
    uVar15 = *(uint *)(((uint)auStack_58 & 0xffffe000) + 8);
    if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar15) {
      uVar15 = 0;
    }
    if (uVar15 == 0) {
      uVar11 = arm_copy_from_user(&uStack_50,param_4,8);
      puVar7 = (uint *)((int)auStack_48 - uVar11);
      if (uVar11 == 0) {
        iVar6 = bpf_prog_create_from_user(&uStack_54,&uStack_50,0,0);
        if (iVar6 != 0) {
          return iVar6;
        }
        iVar6 = *(int *)(*(int *)(iVar17 + 0x1c8) + 8);
        *(undefined4 *)(*(int *)(iVar17 + 0x1c8) + 8) = uStack_54;
        if (iVar6 == 0) {
          return 0;
        }
        synchronize_net();
        bpf_prog_destroy(iVar6);
        return 0;
      }
      goto LAB_c06c3eec;
    }
  }
  puVar7 = &uStack_50;
LAB_c06c3eec:
  __memzero(puVar7,uVar11);
  return -0xe;
}
