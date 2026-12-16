// 功能：解析路径并锁定父目录：getname_kernel 包装内核路径，filename_parentat 得父目录，down_write 锁目录，__lookup_hash 查找目标 dentry；返回前释放 name 并保持目录锁由调用者解锁。
// 名称：kern_path_locked
// 地址：0xc049c468
// 组件：Linux
// 反编译器：Ghidra 12.2

uint kern_path_locked(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iStack_2c;
  undefined1 auStack_28 [20];

  uVar1 = getname_kernel();
  uVar2 = filename_parentat(0xffffff9c,uVar1,0,param_2,auStack_28,&iStack_2c);
  if (0xfffff000 < uVar2) {
    return uVar2;
  }
  if (iStack_2c == 0) {
    down_write(*(int *)(param_2[1] + 0x28) + 100);
    uVar3 = __lookup_hash(auStack_28,param_2[1],0);
    if (uVar3 < 0xfffff001) goto LAB_c049c4b0;
    up_write(*(int *)(param_2[1] + 0x28) + 100);
    uVar1 = param_2[1];
  }
  else {
    uVar1 = param_2[1];
    uVar3 = 0xffffffea;
  }
  dput(uVar1);
  mntput(*param_2);
LAB_c049c4b0:
  putname(uVar2);
  return uVar3;
}
