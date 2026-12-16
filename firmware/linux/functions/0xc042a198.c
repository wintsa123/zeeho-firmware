// 功能：用户态程序执行线程：重置信号处理并设置 nice，切换内核凭据，解析可执行文件路径后调用 do_execve，失败时释放凭据并 do_exit。
// 名称：call_usermodehelper_exec_async
// 地址：0xc042a198
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 call_usermodehelper_exec_async(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 auStack_90 [128];

  puVar7 = auStack_90 + 0x80;
  disableIRQinterrupts();
  flush_signal_handlers(*(undefined4 *)(((uint)puVar7 & 0xffffe000) + 0xc),1);
  enableIRQinterrupts();
  set_user_nice(*(undefined4 *)(((uint)puVar7 & 0xffffe000) + 0xc),0);
  iVar4 = prepare_kernel_cred(*(undefined4 *)(((uint)puVar7 & 0xffffe000) + 0xc));
  uVar2 = DAT_c0808a2c;
  uVar1 = DAT_c0808a28;
  if (iVar4 == 0) {
    *(undefined4 *)(param_1 + 0x24) = 0xfffffff4;
    if (-1 < *(int *)(param_1 + 0x20) << 0x1e) {
      umh_complete(param_1);
    }
    goto LAB_c042a256;
  }
  *(uint *)(iVar4 + 0x40) = *(uint *)(iVar4 + 0x40) & DAT_c0808a24;
  uVar3 = DAT_c0808a30;
  *(uint *)(iVar4 + 0x44) = *(uint *)(iVar4 + 0x44) & uVar1;
  *(uint *)(iVar4 + 0x28) = *(uint *)(iVar4 + 0x28) & uVar2;
  *(uint *)(iVar4 + 0x2c) = *(uint *)(iVar4 + 0x2c) & uVar3;
  if ((*(code **)(param_1 + 0x28) == (code *)0x0) ||
     (iVar5 = (**(code **)(param_1 + 0x28))(param_1,iVar4), iVar5 == 0)) {
    commit_creds(iVar4);
    uVar6 = getname_kernel(*(undefined4 *)(param_1 + 0x14));
    iVar5 = do_execve(uVar6,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c));
    *(int *)(param_1 + 0x24) = iVar5;
    if (-1 < *(int *)(param_1 + 0x20) << 0x1e) goto LAB_c042a23c;
  }
  else {
    abort_creds(iVar4);
    *(int *)(param_1 + 0x24) = iVar5;
    if (*(int *)(param_1 + 0x20) << 0x1e < 0) goto LAB_c042a256;
LAB_c042a23c:
    umh_complete(param_1);
  }
  if (iVar5 == 0) {
    return 0;
  }
LAB_c042a256:
                    /* WARNING: Subroutine does not return */
  do_exit(0);
}
