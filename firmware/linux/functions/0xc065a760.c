// 功能：为套接字选择并绑定本地端口：在端口范围内搜索可用桶，处理端口 0 随机分配、冲突重试与 reuse 规则，成功后调用 inet_bind_hash。
// 名称：inet_csk_get_port
// 地址：0xc065a760
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc065aa82) */
/* WARNING: Removing unreachable block (ram,0xc065a88e) */
/* WARNING: Removing unreachable block (ram,0xc065a9de) */
/* WARNING: Removing unreachable block (ram,0xc065a9ec) */
/* WARNING: Removing unreachable block (ram,0xc065aa84) */
/* WARNING: Removing unreachable block (ram,0xc065a8a2) */
/* WARNING: Removing unreachable block (ram,0xc065a8d8) */
/* WARNING: Removing unreachable block (ram,0xc065a8e6) */
/* WARNING: Removing unreachable block (ram,0xc065a8e8) */
/* WARNING: Removing unreachable block (ram,0xc065a9b2) */

undefined4 inet_csk_get_port(int param_1,uint param_2)

{
  int iVar1;
  ushort *puVar2;
  int *piVar3;
  uint extraout_r1;
  int iVar4;
  byte bVar5;
  uint uVar6;
  ushort *puVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_50 [4];
  ushort *puStack_4c;
  uint uStack_48;
  uint uStack_44;
  int iStack_40;
  uint uStack_3c;
  int iStack_38;
  uint uStack_34;
  int iStack_30;
  ushort *puStack_2c;

  uStack_44 = *(byte *)(param_1 + 0x13) & 0xf;
  if ((*(byte *)(param_1 + 0x13) & 0xf) != 0) {
    uStack_44 = (uint)(*(char *)(param_1 + 0x12) != '\n');
  }
  iVar9 = *(int *)(*(int *)(param_1 + 0x20) + 0x94);
  iStack_38 = sock_i_uid(param_1);
  if (param_2 == 0) {
    iStack_30 = 5;
    goto LAB_c065a846;
  }
  iStack_40 = -1;
  iStack_30 = 5;
  uVar6 = param_2;
LAB_c065a7a6:
  iVar1 = *(int *)(iVar9 + 0x10);
  uVar6 = *(int *)(iVar9 + 0x14) - 1U & uVar6;
  *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
       *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
  iVar4 = iVar1 + uVar6 * 4;
  for (piVar3 = *(int **)(iVar1 + uVar6 * 4);
      (piVar3 != (int *)0x0 && (puVar2 = (ushort *)(piVar3 + -3), puVar2 != (ushort *)0x0));
      piVar3 = (int *)*piVar3) {
    if (*puVar2 == param_2) goto LAB_c065a7ee;
  }
LAB_c065a7d4:
  puVar2 = (ushort *)
           inet_bind_bucket_create
                     (*(undefined4 *)(iVar9 + 0x18),&DAT_c082e2c8,iVar4,param_2 & 0xffff);
  if (puVar2 == (ushort *)0x0) {
LAB_c065aa7e:
    uVar8 = 1;
  }
  else {
LAB_c065a7ee:
    if (*(int *)(puVar2 + 10) != 0) {
      if ((*(byte *)(param_1 + 0x13) & 0xf) == 2) goto LAB_c065a80a;
      if ((char)puVar2[1] < '\x01') {
        uVar6 = 0;
      }
      else {
        uVar6 = uStack_44 & 1;
      }
      if (((uVar6 != 0) ||
          (((('\0' < *(char *)((int)puVar2 + 3) && (*(int *)(param_1 + 0x1bc) == 0)) &&
            ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1b) < 0)) &&
           (iStack_38 == *(int *)(puVar2 + 2))))) && (iStack_40 == -1)) goto LAB_c065a80a;
      puStack_4c = puVar2;
      iVar1 = (**(code **)(*(int *)(param_1 + 0x2cc) + 0x2c))(param_1,puVar2,1);
      if (iVar1 == 0) {
        if (uStack_44 == 0) {
          *(undefined1 *)(puStack_4c + 1) = 0;
        }
        puVar2 = puStack_4c;
        if ((-1 < (int)((uint)*(byte *)(param_1 + 0x13) << 0x1b)) ||
           (*(int *)(puStack_4c + 2) != iStack_38)) {
          *(undefined1 *)((int)puStack_4c + 3) = 0;
        }
        goto LAB_c065a80a;
      }
      if (((uStack_44 != 0) ||
          ((('\0' < *(char *)((int)puStack_4c + 3) &&
            ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1b) < 0)) &&
           ((*(int *)(param_1 + 0x1bc) == 0 && (iStack_38 == *(int *)(puStack_4c + 2))))))) &&
         ((iStack_40 != -1 && (iStack_30 = iStack_30 + -1, -1 < iStack_30)))) {
        __local_bh_enable_ip(0xc065aa72,0x200);
LAB_c065a846:
        do {
          puStack_4c = (ushort *)0x0;
          uStack_48 = 0;
          uVar8 = prandom_u32();
          __aeabi_uidivmod(uVar8,1);
          uStack_3c = extraout_r1 | 1;
          uStack_34 = uStack_48;
          do {
            param_2 = uStack_3c + uStack_34;
            iStack_40 = -1;
            if (0 < (int)param_2) {
              param_2 = param_2 - 1;
            }
            iVar1 = *(int *)(iVar9 + 0x10);
            uVar6 = param_2 & 0xffff & *(int *)(iVar9 + 0x14) - 1U;
            *(int *)(((uint)auStack_50 & 0xffffe000) + 4) =
                 *(int *)(((uint)auStack_50 & 0xffffe000) + 4) + 0x200;
            iVar4 = iVar1 + uVar6 * 4;
            piVar3 = *(int **)(iVar1 + uVar6 * 4);
            while( true ) {
              if ((piVar3 == (int *)0x0) ||
                 (puVar2 = (ushort *)(piVar3 + -3), puVar2 == (ushort *)0x0)) goto LAB_c065a7d4;
              if (*puVar2 == param_2) break;
              piVar3 = (int *)*piVar3;
            }
            if (*(char *)((int)piVar3 + -10) < '\x01') {
              uVar6 = 0;
            }
            else {
              uVar6 = uStack_44 & 1;
            }
            if ((uVar6 != 0) ||
               (((('\0' < *(char *)((int)piVar3 + -9) &&
                  ((int)((uint)*(byte *)(param_1 + 0x13) << 0x1b) < 0)) &&
                 (*(int *)(param_1 + 0x1bc) == 0)) && (iStack_38 == piVar3[-2])))) {
              iStack_40 = piVar3[-1];
              uStack_48 = param_2;
            }
            puStack_2c = puVar2;
            iVar1 = (**(code **)(*(int *)(param_1 + 0x2cc) + 0x2c))(param_1,puVar2,0);
            puVar2 = puStack_2c;
            if (iVar1 == 0) goto LAB_c065a7ee;
            __local_bh_enable_ip(0xc065a9ce,0x200);
            _cond_resched();
            if (iStack_40 != -1) {
              uVar6 = uStack_48 & 0xffff;
              param_2 = uStack_48;
              goto LAB_c065a7a6;
            }
            uStack_3c = uStack_3c - 1;
          } while (-1 < (int)(uStack_3c * -0x80000000));
          if (puStack_4c != (ushort *)0x1) {
            return 1;
          }
        } while( true );
      }
      goto LAB_c065aa7e;
    }
    *(char *)(puVar2 + 1) = (char)uStack_44;
    bVar5 = *(byte *)(param_1 + 0x13) & 0x10;
    if ((*(byte *)(param_1 + 0x13) & 0x10) != 0) {
      *(int *)(puVar2 + 2) = iStack_38;
      bVar5 = 1;
    }
    *(byte *)((int)puVar2 + 3) = bVar5;
LAB_c065a80a:
    puVar7 = *(ushort **)(param_1 + 0x288);
    if (puVar7 == (ushort *)0x0) {
      puStack_4c = puVar2;
      inet_bind_hash(param_1,puVar2,param_2 & 0xffff);
      puVar7 = *(ushort **)(param_1 + 0x288);
      puVar2 = puStack_4c;
    }
    if (puVar2 == puVar7) {
      uVar8 = 0;
    }
    else {
      uVar8 = 0;
      warn_slowpath_null("net/ipv4/inet_connection_sock.c",0xed);
    }
  }
  __local_bh_enable_ip(0xc065a81e,0x200);
  return uVar8;
}
