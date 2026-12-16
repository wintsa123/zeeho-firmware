// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 FUN_ram_02e6869e，使用字符串 " gpio: %d First:%d control by:%d output_en:%d…"。
// 名称：FUN_ram_02ddc2fc
// 地址：0x2ddc2fc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02ddc2fc(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = (param_1 >> 5) * 4;
  iVar1 = (param_1 >> 4) * 4;
  uVar3 = 1 << (param_1 & 0xf);
  uVar4 = 1 << (param_1 & 0x1f);
  FUN_ram_02e6869e("\ngpio: %d First:%d control by:%d output_en:%d output pot:%d input:%d\n",param_1
                   ,(uVar4 & *(uint *)(iVar2 + -0x63ffcd1c)) != 0,
                   (uVar3 & *(uint *)(iVar1 + -0x63fffd00)) != 0,
                   (*(uint *)(iVar1 + -0x63fffce0) & uVar3) != 0,
                   (*(uint *)(iVar1 + -0x63fffcc0) & uVar3) != 0,
                   (uVar4 & *(uint *)(iVar2 + -0x63fffca0)) != 0);
  return;
}
