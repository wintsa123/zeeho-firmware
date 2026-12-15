// 功能：创建并挂载带 xattr 支持的伪文件系统：用 sget_userns 分配 super_block，填入 magic、s_op、s_xattr 与 4K 块大小等参数并设置伪文件系统标志位；new_inode 创建根 inode(S_IFDIR|0755)、d_alloc 按 param_2 名称分配根 dentry、d_instantiate 绑定并设为 s_root，返回带引用的根 dentry；失败释放 inode/sb 并返回 -ENOMEM。
// 名称：mount_pseudo_xattr
// 地址：0xc04a9d84
// 组件：Linux
// 反编译器：Ghidra 12.2

uint mount_pseudo_xattr(undefined4 param_1,char *param_2,undefined *param_3,undefined4 param_4,
                       undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  size_t sStack_24;
  char *pcStack_20;
  undefined4 uStack_1c;

  uStack_28 = 0;
  sStack_24 = 0;
  pcStack_20 = (char *)0x0;
  uStack_1c = 0;
  sStack_24 = strlen(param_2);
  pcStack_20 = param_2;
  uVar1 = sget_userns(param_1,0,0xc0493ee9,0x80400000,&DAT_c0808774,0);
  if (0xfffff000 < uVar1) {
    return uVar1;
  }
  if (param_3 == (undefined *)0x0) {
    param_3 = &DAT_c06d2fc0;
  }
  *(undefined4 *)(uVar1 + 0x3c) = param_6;
  *(undefined **)(uVar1 + 0x24) = param_3;
  *(undefined4 *)(uVar1 + 0x58) = param_4;
  *(undefined4 *)(uVar1 + 0x18) = 0xfffff000;
  *(undefined4 *)(uVar1 + 0x1c) = 0xfff;
  *(undefined4 *)(uVar1 + 0x10) = 0x1000;
  *(undefined1 *)(uVar1 + 0xc) = 0xc;
  *(undefined4 *)(uVar1 + 0x264) = 1;
  puVar2 = (undefined2 *)new_inode();
  if (puVar2 != (undefined2 *)0x0) {
    *puVar2 = 0x4180;
    *(undefined4 *)(puVar2 + 0x12) = 1;
    current_time(&uStack_30,puVar2);
    *(undefined4 *)(puVar2 + 0x24) = uStack_30;
    *(undefined4 *)(puVar2 + 0x26) = uStack_2c;
    *(undefined4 *)(puVar2 + 0x20) = uStack_30;
    *(undefined4 *)(puVar2 + 0x22) = uStack_2c;
    *(undefined4 *)(puVar2 + 0x1c) = uStack_30;
    *(undefined4 *)(puVar2 + 0x1e) = uStack_2c;
    uVar3 = __d_alloc(uVar1,&uStack_28);
    if (uVar3 != 0) {
      d_instantiate(uVar3,puVar2);
      *(uint *)(uVar1 + 0x40) = uVar3;
      *(uint *)(uVar1 + 0x34) = *(uint *)(uVar1 + 0x34) | 0x40000000;
      *(undefined4 *)(uVar1 + 0x27c) = param_5;
      lockref_get(uVar3 + 0x54);
      return uVar3;
    }
    iput(puVar2);
  }
  deactivate_locked_super(uVar1);
  return 0xfffffff4;
}
