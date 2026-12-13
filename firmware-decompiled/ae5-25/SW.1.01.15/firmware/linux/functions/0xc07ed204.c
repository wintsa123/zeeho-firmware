// 功能：功能未能确认；可见对 platform_device_register、__platform_driver_register 的调用。
// 名称：sp_crypto_module_init
// 地址：0xc07ed204
// 组件：Linux
// 反编译器：Ghidra 12.2

uint sp_crypto_module_init(void)

{
  uint uStack_c;

  uStack_c = platform_device_register(&DAT_c082c628);
  if (uStack_c < 0xfffff001) {
    uStack_c = __platform_driver_register(&DAT_c082c588,0);
    if (uStack_c < 0xfffff001) {
      uStack_c = sp_hash_init();
      if (uStack_c < 0xfffff001) {
        uStack_c = sp_cipher_init();
        if (uStack_c < 0xfffff001) {
          uStack_c = sp_cipher_aead_init();
          if (uStack_c < 0xfffff001) {
            uStack_c = sp_rsa_init();
            if (uStack_c < 0xfffff001) {
              uStack_c = sp_aead_init();
              if (uStack_c < 0xfffff001) {
                return 0;
              }
              printk(&DAT_c077d498,uStack_c,"sp_crypto_module_init",0x385);
            }
            else {
              printk(&DAT_c077d474,uStack_c,"sp_crypto_module_init",899);
            }
          }
          else {
            printk(&DAT_c077d448,uStack_c,"sp_crypto_module_init",0x381);
          }
        }
        else {
          printk(&DAT_c077d424,uStack_c,"sp_crypto_module_init",0x37f);
        }
      }
      else {
        printk(&DAT_c077d400,uStack_c,"sp_crypto_module_init",0x37d);
      }
    }
    else {
      printk(&DAT_c077d3d4,uStack_c,"sp_crypto_module_init",0x37b);
    }
  }
  else {
    printk(&DAT_c077d3a8,uStack_c,"sp_crypto_module_init",0x379);
  }
  return uStack_c;
}
