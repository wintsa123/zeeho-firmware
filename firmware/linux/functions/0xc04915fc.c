// 功能：克隆打开已有 file 的路径与标志：分配新 file、复制 f_flags、用原 path 调 vfs_open 打开后返回新 file
// 名称：filp_clone_open
// 地址：0xc04915fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint filp_clone_open(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar1 = get_empty_filp();
  if (uVar1 < 0xfffff001) {
    uVar3 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(uVar1 + 0x1c) = uVar3;
    uVar2 = vfs_open(param_1 + 8,uVar1,*(undefined4 *)(param_1 + 0x4c),uVar3,param_4);
    if (uVar2 != 0) {
      put_filp(uVar1);
      return uVar2;
    }
  }
  return uVar1;
}
