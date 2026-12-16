// 功能：从监听套接字的 accept 队列取出已建立连接，无可用连接时按 O_NONBLOCK 决定非阻塞返回或等待，并处理 SYN 队列与协议清洗。
// 名称：inet_csk_accept
// 地址：0xc065ab30
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 inet_csk_accept(int param_1,uint param_2,undefined4 *param_3)

{
  bool bVar1;
  _STACK *p_Var2;
  int iVar3;
  int *piVar4;
  _STACK *p_Var5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 ****ppppuStack_20;
  undefined4 ****ppppuStack_1c;

  lock_sock_nested(param_1,0);
  if (*(char *)(param_1 + 0x12) == '\n') {
    if (*(int *)(param_1 + 0x270) != 0) {
LAB_c065ab50:
      *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
           *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
      iVar6 = *(int *)(param_1 + 0x270);
      if (iVar6 != 0) {
        *(int *)(param_1 + 0x134) = *(int *)(param_1 + 0x134) + -1;
        iVar3 = *(int *)(iVar6 + 0x70);
        *(int *)(param_1 + 0x270) = iVar3;
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x274) = 0;
        }
      }
      __local_bh_enable_ip(0xc065ab7e,0x200);
      uVar7 = *(undefined4 *)(iVar6 + 0x98);
      if ((*(char *)(param_1 + 0xe1) == '\x06') && (*(char *)(iVar6 + 200) != '\0')) {
        *(int *)(((uint)auStack_30 & 0xffffe000) + 4) =
             *(int *)(((uint)auStack_30 & 0xffffe000) + 4) + 0x200;
        if (*(char *)(iVar6 + 200) != '\0') {
          *(undefined4 *)(iVar6 + 0x98) = 0;
          __local_bh_enable_ip(0xc065ad06,0x200);
          release_sock(param_1);
          return uVar7;
        }
        __local_bh_enable_ip(0xc065ad06,0x200);
      }
      release_sock(param_1);
      if (iVar6 != 0) {
        piVar4 = (int *)(iVar6 + 100);
        HintPreloadData(piVar4);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          if ((*(int *)(iVar6 + 100) != 0) && (DAT_c0834821 == '\0')) {
            DAT_c0834821 = '\x01';
            warn_slowpath_null("include/net/request_sock.h",0x6f);
          }
          (**(code **)(*(int *)(iVar6 + 0x94) + 0x1c))(iVar6);
          p_Var2 = *(_STACK **)(iVar6 + 0x50);
          if (p_Var2 != (_STACK *)0x0) {
            p_Var5 = p_Var2 + 5;
            HintPreloadData(p_Var5);
            do {
              ExclusiveAccess(p_Var5);
              iVar3 = p_Var5->num + -1;
              bVar1 = (bool)hasExclusiveAccess(p_Var5);
            } while (!bVar1);
            p_Var5->num = iVar3;
            if (iVar3 == 0) {
              sk_free(p_Var2);
            }
          }
          kfree(*(undefined4 *)(iVar6 + 0x9c));
          kmem_cache_free(*(undefined4 *)(*(int *)(iVar6 + 0x94) + 8),iVar6);
        }
      }
      return uVar7;
    }
    if (((param_2 & 0x800) == 0) && (iVar6 = *(int *)(param_1 + 0x14c), iVar6 != 0)) {
      uStack_28 = *(undefined4 *)(((uint)auStack_30 & 0xffffe000) + 0xc);
      ppppuStack_20 = &ppppuStack_20;
      uStack_24 = 0xc043a2f9;
      uStack_2c = 0;
      ppppuStack_1c = ppppuStack_20;
      do {
        while( true ) {
          prepare_to_wait_exclusive(*(undefined4 *)(param_1 + 0xb4),&uStack_2c,1);
          release_sock(param_1);
          if (*(int *)(param_1 + 0x270) == 0) {
            iVar6 = schedule_timeout(iVar6);
          }
          lock_sock_nested(param_1,0);
          if (*(int *)(param_1 + 0x270) != 0) {
            finish_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_2c);
            goto LAB_c065ab50;
          }
          if (*(char *)(param_1 + 0x12) != '\n') {
            uVar7 = 0xffffffea;
            goto LAB_c065acf0;
          }
          iVar3 = **(int **)(*(int *)(((uint)auStack_30 & 0xffffe000) + 0xc) + 4);
          if (iVar6 == 0x7fffffff) break;
          if (iVar3 << 0x1f < 0) {
            uVar7 = 0xfffffffc;
            goto LAB_c065acf0;
          }
          if (iVar6 == 0) {
            uVar7 = 0xfffffff5;
            goto LAB_c065acf0;
          }
        }
      } while (-1 < iVar3 << 0x1f);
      uVar7 = 0xfffffe00;
LAB_c065acf0:
      finish_wait(*(undefined4 *)(param_1 + 0xb4),&uStack_2c);
    }
    else {
      uVar7 = 0xfffffff5;
    }
  }
  else {
    uVar7 = 0xffffffea;
  }
  *param_3 = uVar7;
  release_sock(param_1);
  return 0;
}
