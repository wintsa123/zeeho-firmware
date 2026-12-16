// 功能：查找 sysctl 目录项：grab_header 取父 header，find_entry 按 dentry 名和长度查找 ctl_table；若为符号链接项则增加表项引用并调用 sysctl_follow_link 跟随到实际表/header；然后用 proc_sys_make_inode 创建 inode，成功则 d_set_d_op(DAT_c06d6500)、d_add 挂接 dentry；最后释放新旧 header 引用，未找到或表项注销返回 -ENOENT。
// 名称：proc_sys_lookup
// 地址：0xc04cb028
// 组件：Linux
// 反编译器：Ghidra 12.2

uint proc_sys_lookup(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  uint uStack_28;
  uint auStack_24 [2];

  uVar5 = grab_header();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  uVar1 = (uint)uVar5;
  uStack_28 = 0;
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  uVar2 = find_entry(auStack_24,uVar1,*(undefined4 *)(iVar4 + 0x20),*(undefined4 *)(iVar4 + 0x1c));
  if (uVar2 == 0) {
    uVar3 = 0xfffffffe;
    auStack_24[0] = uVar2;
  }
  else if (*(int *)(auStack_24[0] + 0x10) == 0) {
    uStack_28 = auStack_24[0];
    *(int *)(auStack_24[0] + 4) = *(int *)(auStack_24[0] + 4) + 1;
    auStack_24[0] = uVar2;
    if ((*(ushort *)(uVar2 + 0xc) & 0xf000) == 0xa000) {
      uVar3 = sysctl_follow_link(&uStack_28,auStack_24,uVar2);
      if (uVar3 != 0) {
        goto LAB_c04cb0a6;
      }
    }
    uVar2 = uStack_28;
    if (uStack_28 == 0) {
      uVar2 = uVar1;
    }
    uVar3 = proc_sys_make_inode(*(undefined4 *)(param_1 + 0x1c),uVar2,auStack_24[0]);
    if (uVar3 < 0xfffff001) {
      d_set_d_op(iVar4,&DAT_c06d6500);
      d_add(iVar4,uVar3);
      uVar3 = 0;
    }
    else {
    }
  }
  else {
    uVar3 = 0xfffffffe;
    auStack_24[0] = 0;
  }
LAB_c04cb0a6:
  if (uStack_28 != 0) {
    sysctl_head_finish();
  }
  sysctl_head_finish(uVar1);
  return uVar3;
}
