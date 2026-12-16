// 功能：KEYCTL_SESSION_TO_PARENT 实现：查找待切换的会话 keyring，cred_alloc_blank 构造新凭据并设置其为新会话 keyring，通过 task_work_add 把切换工作挂到父进程返回用户态时执行，处理引用计数与失败回滚。
// 名称：keyctl_session_to_parent
// 地址：0xc0501d78
// 组件：Linux
// 反编译器：Ghidra 12.2

uint keyctl_session_to_parent(void)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 in_r3;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uStack_18;

  uStack_18 = in_r3;
  uVar2 = lookup_user_key(0xfffffffd,0,0x10);
  if (0xfffff000 < uVar2) {
    return uVar2;
  }
  piVar3 = (int *)cred_alloc_blank();
  if (piVar3 == (int *)0x0) {
    key_put(uVar2 & 0xfffffffe);
    return 0xfffffff4;
  }
  piVar10 = piVar3 + 0x1c;
  piVar3[0x15] = uVar2 & 0xfffffffe;
  piVar3[0x1d] = -0x3fafd7df;
  disableIRQinterrupts();
  iVar9 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x1f0);
  if (((*(int *)(iVar9 + 0x1e8) < 2) || (*(int *)(iVar9 + 0x178) == 0)) ||
     (iVar9 + 0x240 != *(int *)(iVar9 + 0x240))) {
LAB_c0501dde:
    enableIRQinterrupts();
    uVar2 = 0xffffffff;
  }
  else {
    iVar8 = *(int *)(iVar9 + 0x304);
    iVar7 = *(int *)(*(int *)(((uint)&uStack_18 & 0xffffe000) + 0xc) + 0x308);
    if (iVar7 != iVar8) {
      iVar4 = *(int *)(iVar8 + 0x54);
      if (*(int *)(iVar7 + 0x54) != iVar4) {
        iVar6 = *(int *)(iVar7 + 0x14);
        if (((((iVar6 == *(int *)(iVar8 + 4)) && (*(int *)(iVar8 + 0x14) == iVar6)) &&
             ((iVar6 == *(int *)(iVar8 + 0xc) &&
              ((iVar11 = *(int *)(iVar8 + 8), iVar11 == *(int *)(iVar7 + 0x18) &&
               (iVar11 == *(int *)(iVar8 + 0x18))))))) && (iVar11 == *(int *)(iVar8 + 0x10))) &&
           (((iVar4 == 0 || (iVar6 == *(int *)(iVar4 + 0x30))) &&
            (iVar6 == *(int *)(*(int *)(iVar7 + 0x54) + 0x30))))) {
          iVar7 = task_work_cancel(iVar9,0xc0502821);
          uVar2 = task_work_add(iVar9,piVar10,1);
          if (uVar2 == 0) {
            enableIRQinterrupts();
            piVar10 = (int *)0x0;
            if (iVar7 == 0) {
              return 0;
            }
          }
          else {
            enableIRQinterrupts();
            if (iVar7 == 0) goto LAB_c0501de4;
          }
          piVar5 = (int *)(iVar7 + -0x70);
          HintPreloadData(piVar5);
          do {
            ExclusiveAccess(piVar5);
            iVar9 = *piVar5;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = iVar9 + -1;
          if (iVar9 + -1 == 0) {
            __put_cred();
          }
          goto LAB_c0501de4;
        }
        goto LAB_c0501dde;
      }
    }
    enableIRQinterrupts();
    uVar2 = 0;
  }
LAB_c0501de4:
  if (piVar10 != (int *)0x0) {
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar9 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar9 + -1;
    if (iVar9 + -1 == 0) {
      __put_cred(piVar3);
      return uVar2;
    }
  }
  return uVar2;
}
