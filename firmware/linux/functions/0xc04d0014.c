// 功能：在调用者持锁前提下登记依赖：沿父链定位顶层项，写锁保护下调用 configfs_do_depend_item，失败返回 -ENOENT，根项返回 -EINVAL。
// 名称：configfs_depend_item_unlocked
// 地址：0xc04d0014
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc04d0088) */

undefined4
configfs_depend_item_unlocked(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;

  iVar2 = configfs_is_root(param_2);
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_2 + 0x28);
    iVar3 = configfs_is_root(iVar2);
    iVar6 = param_2;
    if (iVar3 == 0) {
      iVar6 = *(int *)(iVar2 + 0x3c);
      while (iVar3 = configfs_is_root(iVar2), iVar3 == 0) {
        iVar2 = *(int *)(iVar2 + 0x28);
      }
    }
    if (iVar6 == param_1) {
      uVar5 = configfs_do_depend_item
                        (*(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x30) + 100) + 0x2c),param_2);
      return uVar5;
    }
    down_write(*(int *)(*(int *)(iVar2 + 0x30) + 0x28) + 100);
    iVar3 = *(int *)(iVar2 + 0x30);
    piVar1 = (int *)(*(int *)(iVar3 + 100) + 0x10);
    for (piVar4 = (int *)*piVar1; piVar1 != piVar4; piVar4 = (int *)*piVar4) {
      if ((piVar4[7] << 0x1e < 0) && (iVar6 == piVar4[6])) {
        if (piVar4 + -2 != (int *)0x0) {
          uVar5 = configfs_do_depend_item(piVar4[9],param_2,piVar4[6],piVar4 + -2,param_4);
          iVar3 = *(int *)(iVar2 + 0x30);
          goto LAB_c04d0076;
        }
        break;
      }
    }
    uVar5 = 0xfffffffe;
LAB_c04d0076:
    up_write(*(int *)(iVar3 + 0x28) + 100);
  }
  else {
    uVar5 = 0xffffffea;
  }
  return uVar5;
}
