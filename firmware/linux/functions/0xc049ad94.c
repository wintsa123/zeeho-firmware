// 功能：在已持父目录锁时按 qstr 查找或分配子 dentry：先 lookup_dcache，未命中则 d_alloc 新建负 dentry，命中 invalid 项则 dput 后重试或返回。
// 名称：__lookup_hash
// 地址：0xc049ad94
// 组件：Linux
// 反编译器：Ghidra 12.2

int __lookup_hash(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = lookup_dcache();
  if (iVar1 == 0) {
    iVar1 = d_alloc(param_2,param_1);
    if (iVar1 == 0) {
      iVar1 = -0xc;
    }
    else {
      iVar2 = *(int *)(param_2 + 0x28);
      if (*(int *)(iVar2 + 0xc) << 0x1b < 0) {
        dput();
        iVar1 = -2;
      }
      else {
        iVar2 = (*(code *)**(undefined4 **)(iVar2 + 0x18))
                          (iVar2,iVar1,param_3,(code *)**(undefined4 **)(iVar2 + 0x18),param_4);
        if (iVar2 != 0) {
          dput(iVar1);
          iVar1 = iVar2;
        }
      }
    }
  }
  return iVar1;
}
