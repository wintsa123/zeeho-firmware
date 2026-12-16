// 功能：Jitterentropy 熵生成：按配置模式（FIPS 开关、健康测试）循环测量抖动位或使用无偏比特，将比特异或/拼接进 64 位状态，并按需搅拌池。
// 名称：jent_gen_entropy
// 地址：0xc0511d44
// 组件：Linux
// 反编译器：Ghidra 12.2

void jent_gen_entropy(uint *param_1)

{
  undefined8 uVar1;
  uint uStack_38;
  uint uStack_34;
  uint uStack_2c;

  uStack_2c = 0;
  jent_measure_jitter(param_1);
  do {
    while( true ) {
      if ((param_1[0xc] & 2) == 0) {
        uVar1 = jent_unbiased_bit(param_1);
      }
      else {
        uVar1 = jent_measure_jitter(param_1);
      }
      uStack_34 = (uint)((ulonglong)uVar1 >> 0x20);
      uStack_38 = (uint)uVar1;
      if ((param_1[10] & 1) == 0) break;
      *param_1 = *param_1 ^ uStack_38;
      param_1[1] = uStack_34 ^ param_1[1];
      *(byte *)(param_1 + 10) = (byte)param_1[10] & 0xfe;
    }
    *param_1 = *param_1 ^ uStack_38;
    param_1[1] = uStack_34 ^ param_1[1];
    *param_1 = *param_1 ^ param_1[1] >> 0x1f;
    param_1[1] = param_1[1];
    *param_1 = param_1[1] >> 0x1c & 1 ^ *param_1;
    param_1[1] = param_1[1];
    *param_1 = param_1[1] >> 0x17 & 1 ^ *param_1;
    param_1[1] = param_1[1];
    *param_1 = *param_1 ^ *param_1 >> 0x1e & 1;
    param_1[1] = param_1[1];
    *param_1 = *param_1 ^ *param_1 >> 0x1b & 1;
    param_1[1] = param_1[1];
    *param_1 = *param_1 >> 0x16 & 1 ^ *param_1;
    param_1[1] = param_1[1];
    uVar1 = jent_rol64(*param_1,param_1[1],1);
    *(undefined8 *)param_1 = uVar1;
    uStack_2c = uStack_2c + 1;
  } while (uStack_2c < param_1[0xb] << 6);
  if ((param_1[0xc] & 1) != 0) {
    jent_stir_pool(param_1);
  }
  return;
}
