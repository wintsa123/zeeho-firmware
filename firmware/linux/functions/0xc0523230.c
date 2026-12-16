// 功能：注册 hctx 的 sysfs kobject：在队列 kobject 下以 cpu%u 名称调用 kobject_add 建立目录。
// 名称：blk_mq_register_hctx
// 地址：0xc0523230
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_mq_register_hctx(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x4c) != 0) {
    iVar1 = kobject_add(param_1 + 0xc0,*(int *)(param_1 + 0x2c) + 0x238,"%u",
                        *(undefined4 *)(param_1 + 0x80),param_4);
    if (iVar1 != 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0x4c) != 0) {
      uVar2 = 0;
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 0x48) + uVar2 * 4);
        uVar2 = uVar2 + 1;
        iVar1 = kobject_add(iVar1 + 0x28,param_1 + 0xc0,"cpu%u",*(undefined4 *)(iVar1 + 8),param_4);
        if (iVar1 != 0) {
          return iVar1;
        }
      } while (uVar2 < *(uint *)(param_1 + 0x4c));
    }
  }
  return 0;
}
