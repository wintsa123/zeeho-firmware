// 功能：kernfs 文件 poll 回调：取 inode 私有节点 kn 和 of，记录 kn->open_node；kernfs_get_active(kn) 成功后若有 poll_table 回调则用 on+8 的 poll waitqueue 注册等待；释放 active 后比较 of 中记录的 poll 计数与 open_node 当前计数，一致返回可读事件 0x145，否则或取引用失败返回默认事件 0x14f。
// 名称：kernfs_fop_poll
// 地址：0xc04cdcb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 kernfs_fop_poll(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 100);
  iVar4 = *(int *)(*(int *)(param_1 + 0x78) + 0x48);
  iVar3 = *(int *)(iVar2 + 0x2c);
  iVar1 = kernfs_get_active(iVar2);
  if (iVar1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      iVar1 = iVar3 + 8;
      if ((code *)*param_2 != (code *)0x0 && iVar1 != 0) {
        (*(code *)*param_2)(param_1,iVar1,param_2,1,param_4);
      }
    }
    kernfs_put_active(iVar2);
    if (*(int *)(iVar4 + 0x24) == *(int *)(iVar3 + 4)) {
      return 0x145;
    }
  }
  return 0x14f;
}
