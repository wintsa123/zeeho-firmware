// 功能：创建 echainiv AEAD 模板实例：解析并校验属性（ivsize 等），分配 geniv 结构、注册 AEAD 实例，参数非法时释放。
// 名称：echainiv_aead_create
// 地址：0xc05086c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 *
echainiv_aead_create(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;

  puVar1 = (undefined4 *)aead_geniv_alloc(param_1,param_2,0,0,param_4);
  if (puVar1 < (undefined4 *)0xfffff001) {
    uVar2 = puVar1[0x17];
    if (uVar2 == 0 || (uVar2 & 7) != 0) {
      puVar3 = (undefined4 *)&DAT_ffffffea;
    }
    else {
      puVar1[0x26] = uVar2 + 8;
      puVar1[0x12] = 0xc050857d;
      puVar1[0x13] = 0xc050850d;
      puVar1[0x14] = 0xc0506af9;
      puVar1[0x15] = 0xc0506b71;
      *puVar1 = 0xc0506ae1;
      puVar3 = (undefined4 *)aead_register_instance(param_1,puVar1);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
    }
    aead_geniv_free(puVar1);
    puVar1 = puVar3;
  }
  return puVar1;
}
