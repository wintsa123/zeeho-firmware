// 功能：用户态 64 位原子比较交换(__kuser_cmpxchg64)：循环读取 *param_3 的旧值与 param_2(kuser_cmpxchg64 的期望旧值)比较，若相等则通过独占访问检查 hasExclusiveAccess(*param_3) 在无并发干扰时写入 param_1(新值)；成功返回0，比较不符或独占失败返回 -1(调用者重试)。
// 名称：__kuser_cmpxchg64
// 地址：0xc07dfec0
// 组件：Linux
// 反编译器：Ghidra 12.2

int __kuser_cmpxchg64(uint *param_1,uint *param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;

  uVar3 = *param_1;
  uVar4 = param_1[1];
  uVar5 = *param_2;
  uVar6 = param_2[1];
  do {
    uVar2 = *param_3 ^ uVar3;
    bVar7 = false;
    if (uVar2 == 0) {
      uVar2 = param_3[1] ^ uVar4;
      bVar7 = uVar2 == 0;
    }
    if (bVar7) {
      bVar1 = (bool)hasExclusiveAccess(param_3);
      uVar2 = 1;
      if (bVar1) {
        uVar2 = 0;
        *param_3 = uVar5;
        param_3[1] = uVar6;
      }
    }
  } while (bVar7 && uVar2 == 1);
  return -uVar2;
}
