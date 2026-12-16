// 功能：重建帧缓冲模式列表：备份当前 var，遍历 fb_info->modelist（+0x214）把每个 fb_videomode 转成 var 并置 activate=2 调用 fb_set_var 测试，再把结果转回 videomode 与原模式比较；设置失败或模式被改写的条目从链表摘除并 kfree；结束后若列表为空返回 1，否则发通知链事件 10（FB_EVENT_NEW_MODELIST）并返回其结果。
// 名称：fb_new_modelist
// 地址：0xc054b1cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 fb_new_modelist(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int aiStack_108 [2];
  undefined1 auStack_100 [56];
  undefined1 auStack_c8 [84];
  undefined4 uStack_74;

  mmiocpy(auStack_c8,(void *)(param_1 + 0x24),0xa0);
  piVar1 = *(int **)(param_1 + 0x214);
  piVar2 = (int *)**(int **)(param_1 + 0x214);
  while (piVar1 != (int *)(param_1 + 0x214)) {
    fb_videomode_to_var(auStack_c8,piVar1 + 2);
    uStack_74 = 2;
    iVar3 = fb_set_var(param_1,auStack_c8);
    fb_var_to_videomode(auStack_100,auStack_c8);
    if ((iVar3 != 0) || (iVar3 = fb_mode_is_equal(piVar1 + 2,auStack_100), iVar3 == 0)) {
      piVar5 = (int *)piVar1[1];
      iVar3 = *piVar1;
      *(int **)(iVar3 + 4) = piVar5;
      *piVar5 = iVar3;
      *piVar1 = 0x100;
      piVar1[1] = 0x200;
      kfree(piVar1);
    }
    piVar1 = piVar2;
    piVar2 = (int *)*piVar2;
  }
  if ((int *)(param_1 + 0x214) == *(int **)(param_1 + 0x214)) {
    uVar4 = 1;
  }
  else {
    aiStack_108[0] = param_1;
    uVar4 = fb_notifier_call_chain(10,aiStack_108);
  }
  return uVar4;
}
