// 功能：处理 RTM_SETNEIGHTBL：解析 netlink 属性，更新指定邻居表的未解析队列长度、GC 间隔、超时/重传/探测阈值等参数，并调用通知与重新计算。
// 名称：neightbl_set
// 地址：0xc062fd30
// 组件：Linux
// 反编译器：Ghidra 12.2

int neightbl_set(undefined4 param_1,uint *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar9;
  undefined4 *puVar8;
  uint *puVar10;
  uint *puVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  byte in_Q;
  uint in_cpsr;
  undefined *apuStack_a0 [2];
  undefined4 auStack_98 [2];
  undefined1 auStack_90 [4];
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  ushort *puStack_78;
  int iStack_70;
  int aiStack_68 [20];

  if (0x13 < *param_2) {
    apuStack_a0[0] = &DAT_c06f8760;
    iVar2 = nla_parse(auStack_90,9,param_2 + 5,*param_2 - 0x14);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (iStack_8c != 0) {
      puVar8 = &DAT_c0801670;
      while( true ) {
        puVar9 = puVar8 + 1;
        puVar11 = (uint *)*puVar8;
        if ((puVar11 != (uint *)0x0) &&
           ((((byte)param_2[4] == 0 || (*puVar11 == (uint)(byte)param_2[4])) &&
            (iVar2 = nla_strcmp(iStack_8c,puVar11[10]), iVar2 == 0)))) break;
        puVar8 = puVar9;
        if (puVar9 == &DAT_c080167c) {
          return -2;
        }
      }
      *(int *)(((uint)apuStack_a0 & 0xffffe000) + 4) =
           *(int *)(((uint)apuStack_a0 & 0xffffe000) + 4) + 0x200;
      if (puStack_78 != (ushort *)0x0) {
        apuStack_a0[0] = &DAT_c06f8788;
        iVar2 = nla_parse(aiStack_68,0x12,puStack_78 + 2,*puStack_78 - 4);
        if (-1 < iVar2) {
          iVar2 = 0;
          if (aiStack_68[1] != 0) {
            iVar2 = *(int *)(aiStack_68[1] + 4);
          }
          for (puVar6 = (uint *)puVar11[0x25]; puVar11 + 0x25 != puVar6; puVar6 = (uint *)*puVar6) {
            puVar10 = puVar6 + -1;
            if (*puVar10 == 0) {
              if (iVar2 == 0) {
LAB_c062fdf6:
                if (puVar10 != (uint *)0x0) {
                  iVar2 = 1;
                  goto LAB_c062fdfe;
                }
                break;
              }
            }
            else if (iVar2 == *(int *)(*puVar10 + 0xc0)) goto LAB_c062fdf6;
          }
          iVar2 = -2;
        }
        __local_bh_enable_ip(0xc062fe62,0x200);
        return iVar2;
      }
LAB_c062fe2e:
      if (iStack_88 != 0) {
        puVar11[0x28] = *(uint *)(iStack_88 + 4);
      }
      if (iStack_84 != 0) {
        puVar11[0x29] = *(uint *)(iStack_84 + 4);
      }
      if (iStack_80 != 0) {
        puVar11[0x2a] = *(uint *)(iStack_80 + 4);
      }
      if (iStack_70 != 0) {
        nla_memcpy(aiStack_68,iStack_70,8);
        uVar7 = __msecs_to_jiffies(aiStack_68[0]);
        puVar11[0x27] = uVar7;
      }
      __local_bh_enable_ip(0xc062fe62,0x200);
      return 0;
    }
  }
  return -0x16;
LAB_c062fdfe:
  if (aiStack_68[1] == 0) {
switchD_c062fe06_default:
    uVar7 = in_cpsr;
    if (iVar2 == 0x12) goto LAB_c062fe2e;
  }
  else {
    uVar7 = iVar2 - 4;
    cVar14 = 0xc < uVar7;
    cVar15 = SBORROW4(uVar7,0xd);
    switch(uVar7) {
    case 0:
      cVar13 = '\0';
      cVar12 = '\0';
      nla_memcpy(auStack_98);
      uVar3 = __msecs_to_jiffies(auStack_98[0]);
      bVar1 = cVar12 << 4 | cVar13 << 3 | cVar14 << 2 | cVar15 << 1 | in_Q;
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 0x20;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0x10] = uVar3;
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = neigh_rand_reach_time_part_0(uVar3,(uint)bVar1 << 0x1b);
      }
      puVar6[10] = uVar4;
      break;
    case 1:
      nla_memcpy(auStack_98);
      uVar4 = __msecs_to_jiffies(auStack_98[0]);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 0x10;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0xf] = uVar4;
      break;
    case 2:
      nla_memcpy(auStack_98);
      uVar4 = __msecs_to_jiffies(auStack_98[0]);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 0x80;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0x12] = uVar4;
      break;
    case 3:
      nla_memcpy(auStack_98);
      uVar4 = __msecs_to_jiffies(auStack_98[0]);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 0x40;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0x11] = uVar4;
      call_netevent_notifiers(3,puVar10);
      break;
    case 4:
      iVar5 = *(int *)(aiStack_68[1] + 4);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 0x100;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0x13] = iVar5 * 0x76a;
      break;
    case 5:
      uVar4 = *(uint *)(aiStack_68[1] + 4);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 4;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0xd] = uVar4;
      break;
    case 6:
      uVar4 = *(uint *)(aiStack_68[1] + 4);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 2;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0xc] = uVar4;
      break;
    case 7:
      uVar4 = *(uint *)(aiStack_68[1] + 4);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 1;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0xb] = uVar4;
      break;
    case 8:
      nla_memcpy(auStack_98);
      uVar4 = __msecs_to_jiffies(auStack_98[0]);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 0x400;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0x15] = uVar4;
      break;
    case 9:
      nla_memcpy(auStack_98);
      uVar4 = __msecs_to_jiffies(auStack_98[0]);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 0x800;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0x16] = uVar4;
      break;
    case 10:
      uVar4 = *(uint *)(aiStack_68[1] + 4);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 0x200;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0x14] = uVar4;
      break;
    case 0xb:
      nla_memcpy(auStack_98);
      uVar4 = __msecs_to_jiffies(auStack_98[0]);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 0x1000;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0x17] = uVar4;
      break;
    case 0xc:
      uVar4 = *(uint *)(aiStack_68[1] + 4);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 0x100;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0x13] = uVar4;
      break;
    case 0xd:
      uVar4 = *(uint *)(aiStack_68[1] + 4);
      disableIRQinterrupts();
      puVar6[0x18] = puVar6[0x18] | 8;
      uVar7 = in_cpsr & 0xffffff00;
      in_Q = (in_cpsr >> 0x1b & 1) != 0;
      puVar6[0xe] = uVar4;
      break;
    default:
      goto switchD_c062fe06_default;
    }
  }
  iVar2 = iVar2 + 1;
  aiStack_68[1] = aiStack_68[iVar2];
  in_cpsr = uVar7;
  goto LAB_c062fdfe;
}
