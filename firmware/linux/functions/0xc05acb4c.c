// 功能：擦除并写入闪存块：初始化等待队列，构造 erase_info 调用 mtd_erase 等待完成，再调用 mtd_write 写入数据。
// 名称：erase_write
// 地址：0xc05acb4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int erase_write(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iStack_98;
  int *piStack_94;
  undefined4 uStack_90;
  int iStack_88;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int aiStack_68 [2];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_38;
  undefined1 *puStack_34;

  uStack_7c = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  uStack_78 = *(undefined4 *)(((uint)&iStack_98 & 0xffffe000) + 0xc);
  uStack_74 = 0xc0434289;
  __init_waitqueue_head(auStack_84,"&wait_q",&DAT_c0849c48);
  iStack_54 = param_3 >> 0x1f;
  uStack_38 = 0xc05acc81;
  uStack_5c = 0;
  **(undefined4 **)(((uint)&iStack_98 & 0xffffe000) + 0xc) = 1;
  aiStack_68[0] = param_1;
  uStack_60 = param_2;
  iStack_58 = param_3;
  puStack_34 = auStack_84;
  add_wait_queue(auStack_84,&uStack_7c);
  iVar1 = mtd_erase(param_1,aiStack_68);
  if (iVar1 == 0) {
    schedule();
    remove_wait_queue(auStack_84,&uStack_7c);
    piStack_94 = &iStack_88;
    iStack_98 = param_3;
    uStack_90 = param_4;
    iVar1 = mtd_write(param_1,piStack_94,param_2,0);
    if ((iVar1 == 0) && (param_3 != iStack_88)) {
      iVar1 = -5;
    }
  }
  else {
    **(undefined4 **)(((uint)&iStack_98 & 0xffffe000) + 0xc) = 0;
    remove_wait_queue(auStack_84,&uStack_7c);
    printk(&DAT_c076e43c,param_2,param_3,*(undefined4 *)(param_1 + 0x38));
  }
  return iVar1;
}
