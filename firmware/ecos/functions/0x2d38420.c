// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d383dc、FUN_ram_02d383fe，操作全局量 DAT_ram_02e89648、DAT_ram_02e896e0。
// 名称：FUN_ram_02d38420
// 地址：0x2d38420
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d38420(undefined4 param_1,undefined4 *param_2)

{
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  FUN_ram_02d383dc(&local_40,param_2,8);
  FUN_ram_02d383dc(&local_50,&local_40,4);
  FUN_ram_02d383dc(&local_58,&local_50,2);
  FUN_ram_02d383dc(&local_5c,&local_58,1);
  FUN_ram_02d383fe(param_1,local_58,local_5c,&DAT_ram_02e89648);
  FUN_ram_02d383fe(param_1,local_50,local_58,&DAT_ram_02e896e0);
  FUN_ram_02d383fe(param_1,local_40,local_50,&DAT_ram_02e89778);
  FUN_ram_02d383fe(param_1,*param_2,local_40,&DAT_ram_02e89810);
  FUN_ram_02d383fe(param_1,param_2[2],local_3c,&DAT_ram_02e89810);
  FUN_ram_02d383fe(param_1,local_38,local_4c,&DAT_ram_02e89778);
  FUN_ram_02d383fe(param_1,param_2[4],local_38,&DAT_ram_02e89810);
  FUN_ram_02d383fe(param_1,param_2[6],local_34,&DAT_ram_02e89810);
  FUN_ram_02d383fe(param_1,local_48,local_54,&DAT_ram_02e896e0);
  FUN_ram_02d383fe(param_1,local_30,local_48,&DAT_ram_02e89778);
  FUN_ram_02d383fe(param_1,param_2[8],local_30,&DAT_ram_02e89810);
  FUN_ram_02d383fe(param_1,param_2[10],local_2c,&DAT_ram_02e89810);
  FUN_ram_02d383fe(param_1,local_28,local_44,&DAT_ram_02e89778);
  FUN_ram_02d383fe(param_1,param_2[0xc],local_28,&DAT_ram_02e89810);
  FUN_ram_02d383fe(param_1,param_2[0xe],local_24,&DAT_ram_02e89810);
  return;
}
