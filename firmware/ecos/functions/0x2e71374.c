// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e7194e、FUN_ram_02e6d09e，使用字符串 "/home/robert/work/sphe8388/grr/non-release/ec…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e71374
// 地址：0x2e71374
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e71374(int *param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;

  if (param_1[4] < 1) {
    FUN_ram_02e7194e("/home/robert/work/sphe8388/grr/non-release/ecos/project/8268/config/8368-U/release_install/include/cyg/memalloc/mfiximpl.inl"
                     ,0x7f,param_2);
  }
  else {
    iVar3 = param_1[6];
    do {
      uVar1 = *(uint *)(*param_1 + iVar3 * 4);
      if (uVar1 != 0xffffffff) {
        uVar1 = FUN_ram_02e6d09e(~uVar1);
        puVar2 = (uint *)(*param_1 + iVar3 * 4);
        *puVar2 = 1 << (uVar1 & 0x1f) | *puVar2;
        param_1[6] = iVar3;
        param_1[4] = param_1[4] + -1;
        return param_1[2] + (uVar1 + iVar3 * 0x20) * param_1[5];
      }
      iVar3 = iVar3 + 1;
      if (param_1[1] <= iVar3) {
        iVar3 = 0;
      }
    } while (iVar3 != param_1[6]);
  }
  return 0;
}
