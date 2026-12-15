// 功能：监听套接字在 SYN 中携带 Fast Open 数据时尝试提前建链：校验 cookie 与请求队列状态，克隆并初始化子 sock，设置地址、窗口与 TCP 选项，将数据入队并挂接 queued 数据，失败回退常规处理。
// 名称：tcp_try_fastopen
// 地址：0xc066fd6c
// 组件：Linux
// 反编译器：Ghidra 12.2（旧版）

longlong tcp_try_fastopen(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  bool bVar2;
  _STACK *p_Var3;
  uint uVar4;
  uint *puVar6;
  uint *puVar5;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  _STACK *p_Var10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  char cVar15;
  char cVar16;
  byte in_Q;
  uint in_cpsr;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  uint local_3c [4];
  undefined1 local_2c;

  uVar4 = (uint)*(char *)(param_4 + 4);
  uVar11 = *(uint *)(param_2 + 0x18);
  iVar13 = *(int *)(param_2 + 0x1c);
  iVar12 = uVar11 + 1;
  local_50 = 0;
  uStack_4c = 0;
  local_48 = 0;
  uStack_44 = 0;
  local_40 = 0xff;
  if (uVar4 == 0) {
    uVar4 = (uint)(byte)((iVar12 < 0) << 4 | (uVar11 == 0xffffffff) << 3 |
                         (0xfffffffe < uVar11) << 2 | SCARRY4(uVar11,1) << 1 | in_Q) << 0x1b;
    disableIRQinterrupts();
    *(int *)(DAT_c082e3a4 + 0x17c) = *(int *)(DAT_c082e3a4 + 0x17c) + 1;
    in_Q = (in_cpsr >> 0x1b & 1) != 0;
  }
  if ((-1 < DAT_c0802d48 << 0x1e) ||
     (((iVar13 == iVar12 && (*(char *)(param_4 + 4) < '\0')) || (*(int *)(param_1 + 0x284) == 0))))
  {
LAB_c066fefc:
    *(undefined1 *)(param_4 + 4) = 0xff;
    return (ulonglong)uVar4 << 0x20;
  }
  if (*(int *)(param_1 + 0x284) <= *(int *)(param_1 + 0x280)) {
    iVar14 = *(int *)(param_1 + 0x278);
    if ((iVar14 == 0) || (DAT_c0815480 - *(int *)(iVar14 + 0x84) < 0)) {
      *(int *)(DAT_c082e3a4 + 0x178) = *(int *)(DAT_c082e3a4 + 0x178) + 1;
      goto LAB_c066fefc;
    }
    *(undefined4 *)(param_1 + 0x278) = *(undefined4 *)(iVar14 + 0x70);
    *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) + -1;
    piVar9 = (int *)(iVar14 + 100);
    HintPreloadData(piVar9);
    do {
      ExclusiveAccess(piVar9);
      iVar7 = *piVar9;
      bVar2 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar2);
    *piVar9 = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      if ((*(int *)(iVar14 + 100) != 0) && (DAT_c083482e == '\0')) {
        DAT_c083482e = '\x01';
        warn_slowpath_null(s_include_net_request_sock_h_c0783b94,0x6f);
      }
      (**(code **)(*(int *)(iVar14 + 0x94) + 0x1c))(iVar14);
      p_Var3 = *(_STACK **)(iVar14 + 0x50);
      if (p_Var3 != (_STACK *)0x0) {
        p_Var10 = p_Var3 + 5;
        HintPreloadData(p_Var10);
        do {
          ExclusiveAccess(p_Var10);
          iVar7 = p_Var10->num + -1;
          bVar2 = (bool)hasExclusiveAccess(p_Var10);
        } while (!bVar2);
        p_Var10->num = iVar7;
        if (iVar7 == 0) {
          sk_free(p_Var3);
        }
      }
      kfree(*(undefined4 *)(iVar14 + 0x9c));
      kmem_cache_free(*(undefined4 *)(*(int *)(iVar14 + 0x94) + 8),iVar14);
    }
  }
  if ((iVar13 == iVar12) || (-1 < DAT_c0802d48 << 0x16)) {
    cVar15 = *(char *)(param_4 + 4);
    if (cVar15 < '\0') goto LAB_c066fecc;
    if (**(int **)(param_3 + 0x94) == 2) {
      iVar12 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
      local_3c[0] = *(uint *)(iVar12 + 0xc);
      local_3c[1] = *(undefined4 *)(iVar12 + 0x10);
      local_3c[2] = 0;
      local_3c[3] = 0;
      if (DAT_c084d228 == (int *)0x0) goto LAB_c066ff8a;
      iVar12 = *DAT_c084d228;
LAB_c0670082:
      (**(code **)(iVar12 + 8))(iVar12,&local_50,local_3c);
      local_40 = CONCAT31(local_40._1_3_,8);
      cVar15 = *(char *)(param_4 + 4);
      if (cVar15 == '\b') {
        iVar12 = memcmp(param_4,&local_50,8);
        if (iVar12 == 0) goto LAB_c066ff92;
        goto LAB_c066feac;
      }
    }
    else if (**(int **)(param_3 + 0x94) == 10) {
      if (DAT_c084d228 != (int *)0x0) {
        iVar12 = *(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x98);
        (**(code **)(*DAT_c084d228 + 8))(*DAT_c084d228,local_3c,iVar12 + 8);
        local_2c = 8;
        puVar5 = (uint *)(iVar12 + 0x18);
        puVar8 = local_3c;
        do {
          puVar6 = puVar5 + 1;
          *puVar8 = *puVar5 ^ *puVar8;
          puVar5 = puVar6;
          puVar8 = puVar8 + 1;
        } while (puVar6 != (uint *)(iVar12 + 0x28));
        if (DAT_c084d228 != (int *)0x0) {
          iVar12 = *DAT_c084d228;
          goto LAB_c0670082;
        }
      }
LAB_c066ff8a:
      cVar15 = *(char *)(param_4 + 4);
    }
    if (cVar15 < '\x01') goto LAB_c066fecc;
  }
  else {
LAB_c066ff92:
    *(undefined4 *)(param_3 + 0x98) = 0;
    *(ushort *)(param_3 + 0x76) = *(ushort *)(param_3 + 0x76) & 0x100;
    iVar12 = (**(code **)(*(int *)(param_1 + 0x2cc) + 0x14))(param_1,param_2,param_3,0,0,local_3c);
    if (iVar12 != 0) {
      *(int *)(param_1 + 0x280) = *(int *)(param_1 + 0x280) + 1;
      *(int *)(iVar12 + 0x588) = param_3;
      *(undefined1 *)(param_3 + 200) = 1;
      uVar1 = *(ushort *)(*(int *)(param_2 + 0xa4) + (uint)*(ushort *)(param_2 + 0x96) + 0xe);
      *(int *)(iVar12 + 0x28c) = DAT_c0815480 + 100;
      uVar4 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
      *(undefined1 *)(iVar12 + 0x2d6) = 1;
      *(uint *)(iVar12 + 0x3dc) = uVar4;
      *(uint *)(iVar12 + 0x3e0) = uVar4;
      sk_reset_timer(iVar12,iVar12 + 0x290);
      *(undefined4 *)(param_3 + 100) = 2;
      (**(code **)(*(int *)(iVar12 + 0x2cc) + 8))(iVar12);
      tcp_init_congestion_control(iVar12);
      tcp_mtup_init(iVar12);
      tcp_init_metrics(iVar12);
      tcp_init_buffer_space(iVar12);
      uVar11 = *(int *)(param_2 + 0x18) + 1;
      *(uint *)(iVar12 + 0x378) = uVar11;
      uVar4 = *(uint *)(param_2 + 0x1c);
      cVar15 = uVar4 <= uVar11;
      cVar16 = SBORROW4(uVar11,uVar4);
      if (uVar11 != uVar4) {
        tcp_fastopen_add_skb_part_0(iVar12,param_2);
        uVar4 = *(uint *)(iVar12 + 0x378);
      }
      *(uint *)(param_3 + 0xdc) = uVar4;
      *(uint *)(iVar12 + 0x380) = uVar4;
      *(undefined1 *)(param_4 + 4) = 0xff;
      disableIRQinterrupts();
      *(int *)(DAT_c082e3a4 + 0x170) = *(int *)(DAT_c082e3a4 + 0x170) + 1;
      return CONCAT44((uint)(byte)(cVar15 << 2 | cVar16 << 1 | in_Q) << 0x1b,iVar12);
    }
  }
LAB_c066feac:
  disableIRQinterrupts();
  *(int *)(DAT_c082e3a4 + 0x174) = *(int *)(DAT_c082e3a4 + 0x174) + 1;
LAB_c066fecc:
  local_40._0_2_ = CONCAT11(*(undefined1 *)((int)param_4 + 0x11),(undefined1)local_40);
  *param_4 = local_50;
  param_4[1] = uStack_4c;
  param_4[2] = local_48;
  param_4[3] = uStack_44;
  param_4[4] = local_40;
  return (ulonglong)uStack_4c << 0x20;
}
