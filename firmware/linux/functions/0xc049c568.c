// 功能：打开内核路径的主入口 do_filp_open：先用 open_flags 设置 f_mode/flags 并启动 path_openat，处理 LOOKUP_RCU 重试，返回 struct file 或错误指针。
// 名称：do_filp_open
// 地址：0xc049c568
// 组件：Linux
// 反编译器：Ghidra 12.2

int do_filp_open(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_98 [56];
  undefined4 uStack_60;
  undefined1 *puStack_5c;
  undefined1 auStack_58 [48];
  undefined4 uStack_28;
  int iStack_24;
  undefined4 uStack_18;

  puStack_5c = auStack_58;
  uVar2 = *(uint *)(param_3 + 0x10);
  iStack_24 = *(int *)(*(int *)(((uint)auStack_98 & 0xffffe000) + 0xc) + 0x31c);
  uStack_60 = 0;
  if (iStack_24 != 0) {
    uStack_60 = *(undefined4 *)(iStack_24 + 0x38);
  }
  *(undefined1 **)(*(int *)(((uint)auStack_98 & 0xffffe000) + 0xc) + 0x31c) = auStack_98;
  uStack_28 = param_2;
  uStack_18 = param_1;
  iVar1 = path_openat(auStack_98,param_3,uVar2 | 0x40);
  if (iVar1 == -10) {
    iVar1 = path_openat(auStack_98,param_3,uVar2);
  }
  if (iVar1 == -0x74) {
    iVar1 = path_openat(auStack_98,param_3,uVar2 | 0x20);
    restore_nameidata();
    return iVar1;
  }
  restore_nameidata();
  return iVar1;
}
