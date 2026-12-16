// 功能：Jitterentropy 熵读取：循环调用 jent_gen_entropy 与 jent_fips_test 生成随机字节，按 8 字节或剩余长度拷贝到输出缓冲直到凑满请求长度。
// 名称：jent_read_entropy
// 地址：0xc051200e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 jent_read_entropy(void *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  uint uStack_1c;
  size_t sStack_10;
  void *pvStack_c;

  uStack_1c = param_3;
  pvStack_c = param_2;
  if (param_1 == (void *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    for (; uStack_1c != 0; uStack_1c = uStack_1c - sStack_10) {
      jent_gen_entropy(param_1);
      jent_fips_test(param_1);
      if (uStack_1c < 9) {
        sStack_10 = uStack_1c;
      }
      else {
        sStack_10 = 8;
      }
      jent_memcpy(pvStack_c,param_1,sStack_10);
      pvStack_c = (void *)(sStack_10 + (int)pvStack_c);
    }
    uVar1 = 0;
  }
  return uVar1;
}
