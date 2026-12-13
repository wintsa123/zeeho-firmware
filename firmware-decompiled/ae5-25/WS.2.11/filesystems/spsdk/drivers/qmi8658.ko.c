/* Ghidra decompilation; not original vendor source. */
/* Program: qmi8658.ko | Language: ARM:LE:32:v8 */

/* FUNCTION qmi8658_read_reg @ 00010024 */

uint qmi8658_read_reg(undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  
  mutex_lock(_LANCHOR1 + 0x1b4);
  if (param_3 == 1) {
    uVar2 = i2c_smbus_read_byte_data(*(undefined4 *)(_LANCHOR1 + 4),param_1);
    iVar1 = _LANCHOR1;
    *param_2 = uVar2;
    mutex_unlock(iVar1 + 0x1b4);
    return 0;
  }
  uVar3 = i2c_smbus_read_i2c_block_data
                    (*(undefined4 *)(_LANCHOR1 + 4),param_1,param_3,param_2,param_4);
  mutex_unlock(_LANCHOR1 + 0x1b4);
  return uVar3 & (int)uVar3 >> 0x1f;
}



/* FUNCTION FUN_0001007c @ 0001007c */

void FUN_0001007c(undefined2 *param_1)

{
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  
  qmi8658_read_reg(0x35,&local_16,6);
  *param_1 = local_16;
  param_1[1] = local_14;
  param_1[2] = local_12;
  return;
}



/* FUNCTION qmi8658_read_accel_xyz @ 000100bc */

undefined4 qmi8658_read_accel_xyz(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  short local_2a;
  short local_28;
  short local_26;
  int local_24 [4];
  
  uVar2 = FUN_0001007c(&local_2a);
  iVar1 = _LANCHOR1;
  local_24[DAT_00013684._3_1_] = (int)local_2a * (int)(short)(char)DAT_00013684;
  local_24[(byte)DAT_00013688] = (int)local_28 * (int)(short)DAT_00013684._1_1_;
  local_24[DAT_00013688._1_1_] = (int)local_26 * (int)(short)DAT_00013684._2_1_;
  uVar3 = __aeabi_idiv(local_24[0] * *(short *)(_LANCHOR1 + 0x23a),
                       (int)*(short *)(_LANCHOR1 + 0x238));
  *param_1 = uVar3;
  uVar3 = __aeabi_idiv(local_24[1] * *(short *)(iVar1 + 0x23a),(int)*(short *)(iVar1 + 0x238));
  param_1[1] = uVar3;
  uVar3 = __aeabi_idiv(local_24[2] * *(short *)(iVar1 + 0x23a),(int)*(short *)(iVar1 + 0x238));
  param_1[2] = uVar3;
  return uVar2;
}



/* FUNCTION qmi8658_read_gyro_xyz @ 00010160 */

undefined4 qmi8658_read_gyro_xyz(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_24;
  int local_20;
  int local_1c;
  
  uVar4 = qmi8658_read_reg(0x3b,&local_24,6);
  iVar3 = _LANCHOR1;
  iVar1 = (int)(short)local_20;
  iVar2 = (int)local_24._2_2_;
  (&local_24)[DAT_00013684._3_1_] = (int)(short)(char)DAT_00013684 * (int)(short)local_24;
  (&local_24)[(byte)DAT_00013688] = (short)DAT_00013684._1_1_ * iVar2;
  (&local_24)[DAT_00013688._1_1_] = (short)DAT_00013684._2_1_ * iVar1;
  uVar5 = __aeabi_idiv(local_24 * *(short *)(_LANCHOR1 + 0x24a),(int)*(short *)(_LANCHOR1 + 0x248));
  *param_1 = uVar5;
  uVar5 = __aeabi_idiv(local_20 * *(short *)(iVar3 + 0x24a),(int)*(short *)(iVar3 + 0x248));
  param_1[1] = uVar5;
  uVar5 = __aeabi_idiv(local_1c * *(short *)(iVar3 + 0x24a),(int)*(short *)(iVar3 + 0x248));
  param_1[2] = uVar5;
  return uVar4;
}



/* FUNCTION show_sensordata_value @ 00010228 */

void show_sensordata_value(undefined4 param_1,undefined4 param_2,char *param_3)

{
  qmi8658_read_accel_xyz(_LANCHOR1 + 0x1c);
  qmi8658_read_gyro_xyz(_LANCHOR1 + 0x28);
  sprintf(param_3,"%d %d %d\t%d %d %d\n",*(int *)(_LANCHOR1 + 0x1c),*(int *)(_LANCHOR1 + 0x20),
          *(int *)(_LANCHOR1 + 0x24),*(int *)(_LANCHOR1 + 0x28),*(int *)(_LANCHOR1 + 0x2c),
          *(int *)(_LANCHOR1 + 0x30));
  return;
}



/* FUNCTION show_chipinfo_value @ 00010270 */

undefined4 show_chipinfo_value(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0x38494d51;
  param_3[1] = 0xa303136;
  *(undefined1 *)(param_3 + 2) = 0;
  return 8;
}



/* FUNCTION qmi8658_acc_calibrate @ 00010288 */

int qmi8658_acc_calibrate(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_26;
  short local_22;
  
  iVar2 = 0;
  iVar3 = 0;
  iVar5 = 0;
  local_26 = 0;
  local_22 = 0;
  iVar4 = 0;
  do {
    msleep(100);
    iVar1 = FUN_0001007c(&local_26);
    if (iVar1 < 0) {
      printk("get_acceleration_data failed\n");
      printk("qmi8658%s L%d qmi8658_acc_calibrate fail!\n","qmi8658_acc_calibrate",0x535);
      return iVar1;
    }
    iVar1 = iVar4 + 1;
    if (4 < iVar4) {
      iVar5 = iVar5 + (short)local_26;
      iVar3 = iVar3 + local_26._2_2_;
      iVar2 = iVar2 + local_22;
    }
    iVar4 = iVar1;
  } while (iVar1 != 0xf);
  iVar5 = iVar5 / 10;
  iVar4 = iVar3 / 10;
  switch(param_2) {
  case 0:
    iVar4 = param_2;
    break;
  case 1:
    param_2 = 0;
    iVar5 = 0;
    break;
  case 2:
    iVar5 = 0;
    param_2 = iVar2 / 10 - (int)*(short *)(_LANCHOR1 + 0x238);
    iVar4 = 0;
    break;
  case 3:
    param_2 = iVar2 / 10 - (int)*(short *)(_LANCHOR1 + 0x238);
    break;
  default:
    param_2 = 0;
    printk("qmi8658%s L%d can not calibrate accel\n","qmi8658_acc_calibrate",0x54e);
    iVar5 = 0;
    iVar4 = 0;
  }
  __memzero(_LANCHOR1 + 0x1c0,99);
  snprintf((char *)(_LANCHOR1 + 0x1c0),99,"%d,%d,%d",iVar5,iVar4,param_2);
  iVar2 = _LANCHOR1;
  if (param_3 == 0) {
    return 0;
  }
  *(int *)(_LANCHOR1 + 0x224) = iVar5;
  *(int *)(iVar2 + 0x228) = iVar4;
  *(int *)(iVar2 + 0x22c) = param_2;
  *(undefined1 *)(iVar2 + 0x230) = 1;
  return 0;
}



/* FUNCTION qmi8658_enable_sensors @ 000103d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void qmi8658_enable_sensors(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte local_11;
  
  local_11 = 0;
  qmi8658_read_reg(8,&local_11,1);
  uVar2 = (uint)local_11;
  iVar1 = param_2;
  printk("qmi8658%s L%d qmi8658_enable_sensors type=%d enableFlags=%d,ctrl7_reg=0x%x\n",
         "qmi8658_enable_sensors",0x14b,param_1,param_2,uVar2);
  if (param_1 << 0x1f < 0) {
    if (param_2 == 0) {
      local_11 = local_11 & 0xfe;
      if (-1 < param_1 << 0x1e) {
        printk("qmi8658%s L%d write enable ctrl7_reg=0x%x, delay=300ms\n","qmi8658_enable_sensors",
               0x15b,local_11,iVar1,uVar2);
        qmi8658_write_reg(8,local_11);
        return;
      }
LAB_00010472:
      local_11 = local_11 & 0xfd;
      printk("qmi8658%s L%d write enable ctrl7_reg=0x%x, delay=300ms\n","qmi8658_enable_sensors",
             0x15b,local_11,iVar1,uVar2);
      qmi8658_write_reg(8,local_11);
      return;
    }
    local_11 = local_11 | 1;
    if (-1 < param_1 << 0x1e) {
      printk("qmi8658%s L%d write enable ctrl7_reg=0x%x, delay=300ms\n","qmi8658_enable_sensors",
             0x15b,local_11,iVar1,uVar2);
      qmi8658_write_reg(8,local_11);
      goto LAB_0001044a;
    }
  }
  else {
    if (-1 < param_1 << 0x1e) {
      printk("qmi8658%s L%d write enable ctrl7_reg=0x%x, delay=300ms\n","qmi8658_enable_sensors",
             0x15b,local_11,iVar1,uVar2);
      qmi8658_write_reg(8,local_11);
      if (param_2 == 0) {
        return;
      }
      goto LAB_0001044a;
    }
    if (param_2 == 0) goto LAB_00010472;
  }
  local_11 = local_11 | 2;
  printk("qmi8658%s L%d write enable ctrl7_reg=0x%x, delay=300ms\n","qmi8658_enable_sensors",0x15b,
         local_11,iVar1,uVar2);
  qmi8658_write_reg(8,local_11);
LAB_0001044a:
  iVar1 = 300;
  do {
    (*_mutex_lock)(0xccccb60);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



/* FUNCTION qmi8658_set_layout @ 00010510 */

void qmi8658_set_layout(int param_1)

{
  if (param_1 != 0) {
    if (param_1 == 1) {
      DAT_00013688 = 0x200;
      DAT_00013684 = 0x10101ff;
      return;
    }
    if (param_1 == 2) {
      DAT_00013688 = 0x201;
      DAT_00013684 = 0x1ffff;
      return;
    }
    if (param_1 == 3) {
      DAT_00013688 = 0x200;
      DAT_00013684 = 0x101ff01;
      return;
    }
    if (param_1 == 4) {
      DAT_00013688 = 0x201;
      DAT_00013684 = 0xff01ff;
      return;
    }
    if (param_1 == 5) {
      DAT_00013688 = 0x200;
      DAT_00013684 = 0x1ff0101;
      return;
    }
    if (param_1 == 6) {
      DAT_00013688 = 0x201;
      DAT_00013684 = 0xffff01;
      return;
    }
    if (param_1 == 7) {
      DAT_00013684 = 0x1ffffff;
      DAT_00013688 = 0x200;
      return;
    }
  }
  DAT_00013688 = 0x201;
  DAT_00013684 = 0x10101;
  return;
}



/* FUNCTION qmi8658_release @ 000105fc */

void qmi8658_release(undefined4 param_1,int param_2)

{
  printk("qmi8658%s\n","qmi8658_release");
  *(undefined4 *)(param_2 + 0x78) = 0;
  return;
}



/* FUNCTION qmi8658_unlocked_ioctl @ 0001061a */

undefined4 qmi8658_unlocked_ioctl(undefined4 param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint local_18 [3];
  
  local_18[0] = param_2;
  printk("qmi8658%s L%d %s: cmd %x\n","qmi8658_unlocked_ioctl",0x4a2);
  if (((int)param_2 < 0) || ((int)(param_2 << 1) < 0)) {
    uVar3 = (param_2 & 0x3fffffff) >> 0x10;
    uVar2 = *(uint *)(((uint)local_18 & 0xffffe000) + 8);
    if (!CARRY4(param_3,uVar3) && param_3 + uVar3 <= uVar2) {
      uVar2 = 0;
    }
    if (uVar2 != 0) {
      printk("qmi8658%s L%d %s: access isn\'t ok!\n","qmi8658_unlocked_ioctl",0x4aa);
      return 0xfffffff2;
    }
  }
  if (*(int *)(_LANCHOR1 + 4) == 0) {
    printk("qmi8658%s L%d %s: i2c client isn\'t exist!\n","qmi8658_unlocked_ioctl",0x4b0);
    uVar1 = 0xfffffff2;
  }
  else {
    printk("qmi8658%s L%d %s: can\'t recognize the cmd!\n","qmi8658_unlocked_ioctl",0x4b7);
    uVar1 = 0;
  }
  return uVar1;
}



/* FUNCTION qmi8658_write_reg @ 000106cc */

uint qmi8658_write_reg(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  
  mutex_lock(_LANCHOR1 + 0x1b4);
  uVar1 = i2c_smbus_write_byte_data(*(undefined4 *)(_LANCHOR1 + 4),param_1,param_2);
  mutex_unlock(_LANCHOR1 + 0x1b4);
  return uVar1 & (int)uVar1 >> 0x1f;
}



/* FUNCTION FUN_00010702 @ 00010702 */

undefined4 FUN_00010702(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  char local_12;
  char local_11 [5];
  
  printk("qmi8658%s\n","qmi8658_read_chip_id");
  *(undefined2 *)(param_1 + 2) = 0x6b;
  iVar1 = qmi8658_read_reg(0,&local_12,1);
  if (iVar1 == 0) {
    printk("qmi8658%s L%d qmi8658_read_chip_id OK chip_id=0x%x ","qmi8658_read_chip_id",0xba,
           local_12);
    *_LANCHOR1 = local_12;
  }
  else {
    printk("qmi8658%s L%d qmi8658_read_chip_id error!","qmi8658_read_chip_id",0xb6);
  }
  iVar1 = qmi8658_read_reg(1,local_11);
  if (iVar1 == 0) {
    printk("qmi8658%s L%d qmi8658_read_revision_id OK revision_id=0x%x ","qmi8658_read_chip_id",0xc5
           ,local_11[0]);
    _LANCHOR1[1] = local_11[0];
  }
  else {
    printk("qmi8658%s L%d qmi8658_read_revision_id error!","qmi8658_read_chip_id",0xc1);
  }
  if (*_LANCHOR1 == '\x05') {
    qmi8658_write_reg(2,0x60);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}



/* FUNCTION qmi8658_setreg @ 000107bc */

undefined4 qmi8658_setreg(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint local_18;
  uint local_14 [2];
  
  printk("qmi8658%s L%d store_setreg buf=%s count=%d\n","qmi8658_setreg",0x3d3,param_3,param_4);
  iVar1 = sscanf(param_3,"0x%x 0x%x",&local_18,local_14);
  if (iVar1 == 2) {
    uVar2 = local_14[0];
    printk("qmi8658%s L%d get para OK addr=0x%x value=0x%x\n","qmi8658_setreg",0x3d6,local_18,
           local_14[0]);
    DAT_0001368a = (undefined1)local_18;
    iVar1 = qmi8658_write_reg(local_18 & 0xff,local_14[0] & 0xff);
    if (iVar1 != 0) {
      printk("qmi8658%s L%d write reg 0x%02x fail\n","qmi8658_setreg",0x3dc,local_18,uVar2);
    }
  }
  else {
    printk("qmi8658%s L%d store_reg get para error\n","qmi8658_setreg",0x3e1);
  }
  return param_4;
}



/* FUNCTION qmi8658_getreg @ 00010854 */

void qmi8658_getreg(undefined4 param_1,undefined4 param_2,char *param_3)

{
  byte local_9;
  
  local_9 = 0xff;
  printk("qmi8658%s\n","qmi8658_getreg");
  qmi8658_read_reg(DAT_0001368a,&local_9,1);
  sprintf(param_3,"0x%x\n",(uint)local_9);
  return;
}



/* FUNCTION qmi8658_delay_show @ 0001089c */

void qmi8658_delay_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  printk("qmi8658%s\n","qmi8658_delay_show");
  sprintf(param_3,"acc:%d gyro:%d\n",*(int *)(_LANCHOR1 + 0x10),*(int *)(_LANCHOR1 + 0x18));
  return;
}



/* FUNCTION qmi8658_enable_show @ 000108d0 */

void qmi8658_enable_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  printk("qmi8658%s\n","qmi8658_enable_show");
  sprintf(param_3,"acc:%d gyro:%d\n",*(int *)(_LANCHOR1 + 0xc),*(int *)(_LANCHOR1 + 0x14));
  return;
}



/* FUNCTION show_layout_value @ 00010904 */

void show_layout_value(undefined4 param_1,undefined4 param_2,char *param_3)

{
  printk("qmi8658%s\n","show_layout_value");
  sprintf(param_3,"%d\n",*(undefined4 *)(_LANCHOR1 + 8));
  return;
}



/* FUNCTION FUN_00010938 @ 00010938 */

void FUN_00010938(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  printk("qmi8658%s\n","qmi8658_set_delay");
  iVar3 = _LANCHOR1;
  if (param_1 == 1) {
    iVar2 = *(int *)(_LANCHOR1 + 0x10);
    piVar1 = (int *)(_LANCHOR1 + 0xc);
    *(int *)(_LANCHOR1 + 0x10) = param_2;
    if (iVar2 == param_2) {
      return;
    }
    if (*piVar1 == 0) {
      return;
    }
    cancel_delayed_work_sync(iVar3 + 0x154);
    iVar3 = _LANCHOR1 + 0x154;
  }
  else {
    if (param_1 != 2) {
      return;
    }
    iVar2 = *(int *)(_LANCHOR1 + 0x18);
    piVar1 = (int *)(_LANCHOR1 + 0x14);
    *(int *)(_LANCHOR1 + 0x18) = param_2;
    if (iVar2 == param_2) {
      return;
    }
    if (*piVar1 == 0) {
      return;
    }
    cancel_delayed_work_sync(iVar3 + 0x184);
    iVar3 = _LANCHOR1 + 0x184;
  }
  iVar2 = __msecs_to_jiffies(param_2);
  queue_delayed_work_on(1,system_wq,iVar3,iVar2 + 1);
  return;
}



/* FUNCTION qmi8658_delay_store @ 000109c0 */

undefined4
qmi8658_delay_store(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int local_18;
  int local_14 [2];
  
  printk("qmi8658%s\n","qmi8658_delay_store");
  iVar1 = sscanf(param_3,"%d %d",&local_18,local_14);
  if (iVar1 == 2) {
    if (local_14[0] < 0x7d1) {
      if (local_14[0] < 2) {
        local_14[0] = 1;
      }
    }
    else {
      local_14[0] = 2000;
    }
    if (local_18 - 1U < 2) {
      FUN_00010938(local_18,local_14[0]);
    }
  }
  else {
    printk("qmi8658%s L%d invalid format = \'%s\'\n","qmi8658_delay_store",0x3bb,param_3);
  }
  return param_4;
}



/* FUNCTION qmi8658_gyro_delay_set @ 00010a34 */

undefined4 qmi8658_gyro_delay_set(void)

{
  FUN_00010938(2);
  return 0;
}



/* FUNCTION qmi8658_acc_delay_set @ 00010a40 */

undefined4 qmi8658_acc_delay_set(void)

{
  FUN_00010938(1);
  return 0;
}



/* FUNCTION show_dumpallreg_value @ 00010a4c */

void show_dumpallreg_value(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined2 local_28a;
  undefined1 auStack_288 [24];
  char acStack_270 [600];
  
  uVar2 = 0;
  local_28a = 0;
  printk("qmi8658%s\n","show_dumpallreg_value");
  do {
    local_28a = CONCAT11(local_28a._1_1_,(char)uVar2);
    iVar1 = qmi8658_read_reg(uVar2 & 0xff,(int)&local_28a + 1,1);
    if (iVar1 < 0) {
      printk("qmi8658%s L%d qma6981 dump registers 0x%02x failed !\n","show_dumpallreg_value",0x357,
             uVar2);
    }
    uVar3 = (uint)local_28a._1_1_;
    iVar1 = scnprintf(auStack_288,0x18,"0x%2x=0x%2x\n",(undefined1)local_28a,uVar3);
    iVar1 = uVar2 * iVar1;
    uVar2 = uVar2 + 1;
    snprintf(acStack_270 + iVar1,600 - iVar1,"%s",auStack_288);
  } while (uVar2 != 0x33);
  scnprintf(param_3,600,&_LC24,acStack_270,uVar3);
  return;
}



/* FUNCTION qmi8658_acc_write_cal_params @ 00010af8 */

undefined4 qmi8658_acc_write_cal_params(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char *param0;
  int param3;
  int param4;
  int param5;
  
  iVar2 = _LANCHOR1;
  param3 = *param_2;
  param0 = (char *)(_LANCHOR1 + 0x1c0);
  *(int *)(_LANCHOR1 + 0x224) = param3;
  param4 = param_2[1];
  *(int *)(iVar2 + 0x228) = param4;
  param5 = param_2[2];
  *(int *)(iVar2 + 0x22c) = param5;
  snprintf(param0,99,"%d,%d,%d",param3,param4,param5);
  iVar2 = _LANCHOR1;
  puVar1 = (undefined4 *)(_LANCHOR1 + 0x22c);
  *(undefined1 *)(_LANCHOR1 + 0x230) = 1;
  printk("qmi8658%s L%d read accel calibrate bias %d,%d,%d\n","qmi8658_acc_write_cal_params",0x567,
         *(undefined4 *)(iVar2 + 0x224),*(undefined4 *)(iVar2 + 0x228),*puVar1);
  return 0;
}



/* FUNCTION qmi8658_open @ 00010b64 */

int qmi8658_open(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  printk("qmi8658%s\n","qmi8658_open",param_3,param_4,param_4);
  iVar1 = nonseekable_open(param_1,param_2);
  if (iVar1 < 0) {
    printk("qmi8658%s L%d %s: open fail!\n","qmi8658_open",0x4c8,"qmi8658_open",param_4);
  }
  else {
    iVar1 = 0;
    *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(*(int *)(_LANCHOR1 + 4) + 0x6c);
  }
  return iVar1;
}



/* FUNCTION FUN_00010bbc @ 00010bbc */

void FUN_00010bbc(int param_1)

{
  printk("qmi8658%s L%d %s called\n","qmi8658_input_deinit",0x2d5);
  if (*(int *)(param_1 + 0x34) != 0) {
    input_unregister_device();
    input_free_device(*(undefined4 *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  if (*(int *)(param_1 + 0x38) != 0) {
    input_unregister_device();
    input_free_device(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}



/* FUNCTION acc_work_func @ 00010c00 */

void acc_work_func(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar4 = 4;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  printk("qmi8658%s\n","acc_work_func");
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      local_24 = *(undefined4 *)(_LANCHOR1 + 0x1c);
      local_20 = *(undefined4 *)(_LANCHOR1 + 0x20);
      local_1c = *(undefined4 *)(_LANCHOR1 + 0x24);
      printk("qmi8658%s L%d acc_work_func read data fail\n","acc_work_func",0x25f);
      goto LAB_00010c40;
    }
    iVar2 = qmi8658_read_accel_xyz(&local_24);
    iVar1 = _LANCHOR1;
  } while (iVar2 != 0);
  *(undefined4 *)(_LANCHOR1 + 0x24) = local_1c;
  *(undefined4 *)(iVar1 + 0x1c) = local_24;
  *(undefined4 *)(iVar1 + 0x20) = local_20;
LAB_00010c40:
  input_event(*(undefined4 *)(_LANCHOR1 + 0x34),3,0,local_24);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x34),3,1,local_20);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x34),3,2,local_1c);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x34),3,6);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x34),0,0);
  printk("qmi8658%s L%d %s: [%d(0x%x) %d(0x%x) %d(0x%x) ]\n","acc_work_func",0x26d,"acc_work_func",
         local_24,local_24,local_20,local_20,local_1c,local_1c);
  iVar4 = _LANCHOR1;
  uVar3 = __msecs_to_jiffies(*(undefined4 *)(_LANCHOR1 + 0x10));
  queue_delayed_work_on(1,system_wq,iVar4 + 0x154,uVar3);
  return;
}



/* FUNCTION gyro_work_func @ 00010d0c */

void gyro_work_func(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar4 = 4;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  printk("qmi8658%s\n","gyro_work_func");
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      local_24 = *(undefined4 *)(_LANCHOR1 + 0x28);
      local_20 = *(undefined4 *)(_LANCHOR1 + 0x2c);
      local_1c = *(undefined4 *)(_LANCHOR1 + 0x30);
      printk("qmi8658%s L%d gyro_work_func read data fail\n","gyro_work_func",0x282);
      goto LAB_00010d4c;
    }
    iVar2 = qmi8658_read_gyro_xyz(&local_24);
    iVar1 = _LANCHOR1;
  } while (iVar2 != 0);
  *(undefined4 *)(_LANCHOR1 + 0x30) = local_1c;
  *(undefined4 *)(iVar1 + 0x28) = local_24;
  *(undefined4 *)(iVar1 + 0x2c) = local_20;
LAB_00010d4c:
  input_event(*(undefined4 *)(_LANCHOR1 + 0x38),3,0,local_24);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x38),3,1,local_20);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x38),3,2,local_1c);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x38),3,6);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x38),0,0);
  printk("qmi8658%s L%d %s: [%d(0x%x) %d(0x%x) %d(0x%x) ]\n","gyro_work_func",0x291,"gyro_work_func"
         ,local_24,local_24,local_20,local_20,local_1c,local_1c);
  iVar4 = _LANCHOR1;
  uVar3 = __msecs_to_jiffies(*(undefined4 *)(_LANCHOR1 + 0x18));
  queue_delayed_work_on(1,system_wq,iVar4 + 0x184,uVar3);
  return;
}



/* FUNCTION qmi8658_i2c_remove @ 00010e18 */

undefined4 qmi8658_i2c_remove(void)

{
  printk("qmi8658%s\n","qmi8658_remove");
  if (_LANCHOR1 != 0) {
    sensors_classdev_unregister(_LANCHOR1 + 200);
    sensors_classdev_unregister(_LANCHOR1 + 0x3c);
    sysfs_remove_group(DAT_00013394 + 8);
    FUN_00010bbc(_LANCHOR1);
    kfree(_LANCHOR1);
    _LANCHOR1 = 0;
  }
  return 0;
}



/* FUNCTION FUN_00010e6c @ 00010e6c */

void FUN_00010e6c(uint param_1,byte param_2)

{
  byte local_9 [5];
  
  if (param_1 == 0x40) {
    *(undefined2 *)(_LANCHOR1 + 0x248) = 0x40;
    goto LAB_00010ee8;
  }
  if (param_1 < 0x41) {
    if (param_1 == 0x20) {
      *(undefined2 *)(_LANCHOR1 + 0x248) = 0x100;
      goto LAB_00010ee8;
    }
    if (param_1 < 0x21) {
      if (param_1 == 0) {
        *(undefined2 *)(_LANCHOR1 + 0x248) = 0x400;
        goto LAB_00010ee8;
      }
      if (param_1 == 0x10) {
        *(undefined2 *)(_LANCHOR1 + 0x248) = 0x200;
        goto LAB_00010ee8;
      }
    }
    else if (param_1 == 0x30) {
      *(undefined2 *)(_LANCHOR1 + 0x248) = 0x80;
      goto LAB_00010ee8;
    }
  }
  else {
    if (param_1 == 0x60) {
      *(undefined2 *)(_LANCHOR1 + 0x248) = 0x10;
      goto LAB_00010ee8;
    }
    if (param_1 == 0x70) {
      *(undefined2 *)(_LANCHOR1 + 0x248) = 8;
      goto LAB_00010ee8;
    }
  }
  *(undefined2 *)(_LANCHOR1 + 0x248) = 0x20;
LAB_00010ee8:
  local_9[0] = param_2 | (byte)param_1;
  qmi8658_write_reg(4);
  qmi8658_read_reg(6,local_9,1);
  local_9[0] = local_9[0] & 0xf | 0x70;
  qmi8658_write_reg(6);
  return;
}



/* FUNCTION FUN_00010f1e @ 00010f1e */

void FUN_00010f1e(uint param_1,byte param_2)

{
  byte local_9 [5];
  
  if (param_1 == 0x20) {
    *(undefined2 *)(_LANCHOR1 + 0x238) = 0x1000;
  }
  else {
    if (param_1 < 0x21) {
      if ((param_1 != 0) && (param_1 == 0x10)) {
        *(undefined2 *)(_LANCHOR1 + 0x238) = 0x2000;
        goto LAB_00010f68;
      }
    }
    else if (param_1 == 0x30) {
      *(undefined2 *)(_LANCHOR1 + 0x238) = 0x800;
      goto LAB_00010f68;
    }
    *(undefined2 *)(_LANCHOR1 + 0x238) = 0x4000;
  }
LAB_00010f68:
  local_9[0] = param_2 | (byte)param_1;
  qmi8658_write_reg(3);
  qmi8658_read_reg(6,local_9,1);
  local_9[0] = local_9[0] & 0xfc | 7;
  qmi8658_write_reg(6);
  return;
}



/* FUNCTION FUN_00010f9e @ 00010f9e */

undefined4 FUN_00010f9e(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  printk("qmi8658%s L%d %s: type:%d--enable :%d\n","qmi8658_set_enable",0x2f6,"qmi8658_set_enable",
         param_1,param_2);
  iVar1 = _LANCHOR1;
  if (param_1 == 1) {
    iVar2 = _LANCHOR1 + 0x154;
    *(int *)(_LANCHOR1 + 0xc) = param_2;
    if (param_2 == 0) {
      cancel_delayed_work_sync(iVar2);
    }
    else {
      iVar1 = __msecs_to_jiffies(*(undefined4 *)(iVar1 + 0x10));
      queue_delayed_work_on(1,system_wq,iVar2,iVar1 + 1);
    }
  }
  else if (param_1 == 2) {
    iVar2 = _LANCHOR1 + 0x184;
    *(int *)(_LANCHOR1 + 0x14) = param_2;
    if (param_2 == 0) {
      cancel_delayed_work_sync(iVar2);
    }
    else {
      iVar1 = __msecs_to_jiffies(*(undefined4 *)(iVar1 + 0x18));
      queue_delayed_work_on(1,system_wq,iVar2,iVar1 + 1);
    }
  }
  iVar1 = *(int *)(_LANCHOR1 + 0x14);
  if (*(int *)(_LANCHOR1 + 0xc) == 0) {
    qmi8658_enable_sensors(1);
  }
  else {
    FUN_00010f1e(*(undefined4 *)(_LANCHOR1 + 0x23c),*(undefined4 *)(_LANCHOR1 + 0x240));
    qmi8658_enable_sensors(1);
  }
  if (iVar1 == 0) {
    qmi8658_enable_sensors(2,0);
  }
  else {
    FUN_00010e6c(*(undefined4 *)(_LANCHOR1 + 0x24c),*(undefined4 *)(_LANCHOR1 + 0x250));
    qmi8658_enable_sensors(2,1);
  }
  return 0;
}



/* FUNCTION qmi8658_enable_store @ 00011074 */

undefined4
qmi8658_enable_store(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  int local_18;
  int local_14 [2];
  
  local_14[0] = 0;
  printk("qmi8658%s\n","qmi8658_enable_store");
  iVar1 = sscanf(param_3,"%d %d",&local_18,local_14);
  if (iVar1 == 2) {
    if (local_18 - 1U < 2) {
      if (local_14[0] == 0) {
        FUN_00010f9e();
      }
      else {
        FUN_00010f9e(local_18,1);
      }
    }
  }
  else {
    printk("qmi8658%s L%d invalid format = \'%s\'\n","qmi8658_enable_store",0x39c,param_3);
  }
  return param_4;
}



/* FUNCTION qmi8658_gyro_enable_set @ 000110dc */

void qmi8658_gyro_enable_set(void)

{
  FUN_00010f9e(2);
  return;
}



/* FUNCTION qmi8658_acc_enable_set @ 000110e6 */

void qmi8658_acc_enable_set(void)

{
  FUN_00010f9e(1);
  return;
}



/* FUNCTION store_layout_value @ 000110f0 */

undefined4
store_layout_value(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  uint local_14 [2];
  
  local_14[0] = 0;
  printk("qmi8658%s\n","store_layout_value");
  iVar1 = sscanf(param_3,"%d",local_14);
  if (iVar1 == 1) {
    if (local_14[0] < 8) {
      *(uint *)(_LANCHOR1 + 8) = local_14[0];
      qmi8658_set_layout();
    }
  }
  else {
    printk("qmi8658%s L%d invalid format = \'%s\'\n","store_layout_value",0x378,param_3);
  }
  return param_4;
}



/* FUNCTION qmi8658_initialize @ 00011154 */

void qmi8658_initialize(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = _LANCHOR1;
  *(undefined4 *)(_LANCHOR1 + 0x244) = 1;
  *(undefined4 *)(iVar1 + 0x23c) = 0x20;
  *(undefined2 *)(iVar1 + 0x23a) = 0x264f;
  *(undefined4 *)(iVar1 + 0x24c) = 0x60;
  *(undefined4 *)(iVar1 + 0x240) = 5;
  *(undefined4 *)(iVar1 + 0x250) = 5;
  *(undefined4 *)(iVar1 + 0x254) = 0;
  *(undefined2 *)(iVar1 + 0x24a) = 1000;
  printk("qmi8658%s L%d qmi8610 acc init OK.\n","qmi8658_initialize",0x58e,iVar1,in_r3);
  return;
}



/* FUNCTION show_init_imu_value @ 000111ac */

undefined4
show_init_imu_value(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_00010702(*(undefined4 *)(_LANCHOR1 + 4));
  if (iVar1 < 0) {
    printk("qmi8658%s L%d %s: g_qmi8658 read id fail!\n","show_init_imu_value",0x330,
           "show_init_imu_value",param_4);
  }
  qmi8658_initialize(*(undefined4 *)(_LANCHOR1 + 4));
  FUN_00010f1e(*(undefined4 *)(_LANCHOR1 + 0x23c),*(undefined4 *)(_LANCHOR1 + 0x240));
  FUN_00010e6c(*(undefined4 *)(_LANCHOR1 + 0x24c),*(undefined4 *)(_LANCHOR1 + 0x250));
  qmi8658_enable_sensors(3,1);
  builtin_strncpy(param_3,"init done!\n",0xc);
  return 0xb;
}



/* FUNCTION qmi8658_i2c_probe @ 00011218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int qmi8658_i2c_probe(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  
  printk("qmi8658%s L%d %s: start\n","qmi8658_i2c_probe",0x597);
  uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x18) + 8) + 8))();
  if ((~uVar2 & 0x1e0001) != 0) {
    printk("qmi8658%s L%d %s: check_functionality failed.","qmi8658_i2c_probe",0x59a);
    return -0x13;
  }
  iVar3 = kmem_cache_alloc(_DAT_000140d4,0x24080c0);
  if (iVar3 == 0) {
    printk("qmi8658%s L%d %s: can\'t allocate memory for Qmi8658_Data!\n","qmi8658_i2c_probe",0x5a0)
    ;
    return -0xc;
  }
  *(undefined4 *)(iVar3 + 8) = 0;
  _LANCHOR1 = iVar3;
  qmi8658_set_layout(*(undefined4 *)(iVar3 + 8));
  __mutex_init(iVar3 + 0x1b4,"&g_qmi8658->op_mutex",0x1368c);
  iVar3 = _LANCHOR1;
  *(undefined4 *)(_LANCHOR1 + 0x10) = 100;
  *(int *)(iVar3 + 4) = param_1;
  *(undefined4 *)(iVar3 + 0x18) = 100;
  *(int *)(param_1 + 0x6c) = iVar3;
  iVar3 = FUN_00010702(param_1);
  if (-1 < iVar3) {
    qmi8658_initialize(param_1);
    iVar3 = _LANCHOR1;
    iVar7 = _LANCHOR1 + 0x158;
    iVar4 = _LANCHOR1 + 0x164;
    *(int *)(_LANCHOR1 + 0x158) = iVar7;
    *(int *)(iVar3 + 0x15c) = iVar7;
    *(code **)(iVar3 + 0x160) = acc_work_func;
    *(undefined4 *)(iVar3 + 0x154) = 0xffffffe0;
    init_timer_key(iVar4,0x200000,0,0);
    iVar3 = _LANCHOR1;
    iVar7 = _LANCHOR1 + 0x188;
    iVar8 = _LANCHOR1 + 0x154;
    iVar4 = _LANCHOR1 + 0x194;
    *(undefined4 *)(_LANCHOR1 + 0x184) = 0xffffffe0;
    *(int *)(iVar3 + 0x174) = iVar8;
    *(code **)(iVar3 + 400) = gyro_work_func;
    *(int *)(iVar3 + 0x188) = iVar7;
    *(int *)(iVar3 + 0x18c) = iVar7;
    *(undefined **)(iVar3 + 0x170) = &delayed_work_timer_fn;
    init_timer_key(iVar4,0x200000,0,0);
    iVar4 = _LANCHOR1;
    iVar3 = _LANCHOR1 + 0x184;
    *(undefined **)(_LANCHOR1 + 0x1a0) = &delayed_work_timer_fn;
    *(int *)(iVar4 + 0x1a4) = iVar3;
    printk("qmi8658%s L%d acc input init\n","qmi8658_input_init",0x29b);
    puVar5 = (undefined4 *)input_allocate_device();
    if (puVar5 == (undefined4 *)0x0) {
      printk("qmi8658%s L%d acc input can\'t allocate device!\n","qmi8658_input_init",0x29e);
      iVar3 = -0xc;
    }
    else {
      *(undefined2 *)(puVar5 + 3) = 0x18;
      *puVar5 = "accelerometer";
      input_set_capability(puVar5,3,0);
      input_set_capability(puVar5,3,1);
      input_set_capability(puVar5,3,2);
      input_set_capability(puVar5,3,6);
      input_set_abs_params(puVar5,0,0xffffe000,0x2000,0,0);
      input_set_abs_params(puVar5,1,0xffffe000,0x2000,0,0);
      input_set_abs_params(puVar5,2,0xffffe000,0x2000,0,0);
      input_set_abs_params(puVar5,6,0,3,0,0);
      puVar5[0x75] = iVar4;
      iVar3 = input_register_device(puVar5);
      if (iVar3 < 0) {
        printk("qmi8658%s L%d acc input can\'t register device!\n","qmi8658_input_init",0x2af);
        input_free_device(puVar5);
      }
      else {
        *(undefined4 **)(iVar4 + 0x34) = puVar5;
        printk("qmi8658%s L%d gyro input init\n","qmi8658_input_init",0x2b6);
        puVar5 = (undefined4 *)input_allocate_device();
        if (puVar5 == (undefined4 *)0x0) {
          printk("qmi8658%s L%d gyro input can\'t allocate device!\n","qmi8658_input_init",0x2b9);
          iVar3 = -0xc;
        }
        else {
          *(undefined2 *)(puVar5 + 3) = 0x18;
          *puVar5 = "gyrocope";
          input_set_capability(puVar5,3,0);
          input_set_capability(puVar5,3,1);
          input_set_capability(puVar5,3,2);
          input_set_capability(puVar5,3,6);
          input_set_abs_params(puVar5,0,0xfffff800,0x800,0,0);
          input_set_abs_params(puVar5,1,0xfffff800,0x800,0,0);
          input_set_abs_params(puVar5,2,0xfffff800,0x800,0,0);
          input_set_abs_params(puVar5,6,0,3,0,0);
          puVar5[0x75] = iVar4;
          iVar3 = input_register_device(puVar5);
          if (-1 < iVar3) {
            *(undefined4 **)(iVar4 + 0x38) = puVar5;
            iVar3 = misc_register(&DAT_0001337c);
            if (iVar3 == 0) {
              iVar3 = sysfs_create_group(DAT_00013394 + 8,&_LANCHOR2);
              iVar4 = _LANCHOR1;
              if (iVar3 < 0) {
                printk("qmi8658%s L%d %s: create group fail!\n","qmi8658_i2c_probe",0x5cf);
              }
              else {
                memcpy((void *)(_LANCHOR1 + 0x3c),&DAT_00012508,0x8c);
                *(undefined4 *)(iVar4 + 0x80) = 200;
                *(code **)(iVar4 + 0xa8) = qmi8658_acc_enable_set;
                *(code **)(iVar4 + 0xac) = qmi8658_acc_delay_set;
                *(code **)(iVar4 + 0xc0) = qmi8658_acc_calibrate;
                *(code **)(iVar4 + 0xc4) = qmi8658_acc_write_cal_params;
                __memzero(iVar4 + 0x90,0x18);
                iVar3 = _LANCHOR1 + 0x3c;
                piVar1 = (int *)(_LANCHOR1 + 0x34);
                *(int *)(_LANCHOR1 + 0x8c) = _LANCHOR1 + 0x1c0;
                iVar3 = sensors_classdev_register(*piVar1 + 0x188,iVar3);
                iVar4 = _LANCHOR1;
                if (iVar3 == 0) {
                  pvVar6 = memcpy((void *)(_LANCHOR1 + 200),&DAT_00012594,0x8c);
                  *(code **)(iVar4 + 0x134) = qmi8658_gyro_enable_set;
                  *(undefined4 *)(iVar4 + 0x10c) = 200;
                  *(code **)(iVar4 + 0x138) = qmi8658_gyro_delay_set;
                  iVar3 = sensors_classdev_register(*(int *)(iVar4 + 0x38) + 0x188,pvVar6);
                  if (iVar3 == 0) {
                    return 0;
                  }
                  printk("qmi8658%s L%d create stepcount class device file failed!\n",
                         "qmi8658_i2c_probe",0x5e9);
                  iVar3 = -0x16;
                  sensors_classdev_unregister(_LANCHOR1 + 0x3c);
                }
                else {
                  printk("qmi8658%s L%d class device create failed: %d\n","qmi8658_i2c_probe",0x5de,
                         iVar3);
                }
                sysfs_remove_group(DAT_00013394 + 8,&_LANCHOR2);
              }
              misc_deregister(&DAT_0001337c);
            }
            else {
              printk("qmi8658%s L%d %s: create register fail!\n","qmi8658_i2c_probe",0x5c8);
            }
            FUN_00010bbc(_LANCHOR1);
            goto LAB_000116ac;
          }
          printk("qmi8658%s L%d gyro input can\'t register device!\n","qmi8658_input_init",0x2c9);
          input_free_device(puVar5);
        }
      }
    }
    printk("qmi8658%s L%d input init fail!\n","qmi8658_i2c_probe",0x5c2);
  }
LAB_000116ac:
  if (_LANCHOR1 != 0) {
    kfree();
    _LANCHOR1 = 0;
  }
  return iVar3;
}



/* FUNCTION init_module @ 000116d4 */

undefined4 init_module(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  iVar1 = i2c_get_adapter(1);
  if (iVar1 == 0) {
    printk("qmi8658%s L%d i2c get adapter error.\n","qmi8658_dev_init",0x66f);
    uVar2 = 0xffffffed;
  }
  else {
    iVar1 = i2c_new_device(iVar1,s_qmi8658_000133a4);
    if (iVar1 == 0) {
      printk("qmi8658%s L%d i2c new device error\n","qmi8658_dev_init",0x66a);
      uVar2 = 0xfffffff4;
    }
    else {
      printk("qmi8658%s L%d %s A+G driver: init\n","qmi8658_i2c_init",0x67e,"qmi8658",in_r3);
      uVar2 = i2c_register_driver(&__this_module,&DAT_000133d0);
    }
  }
  return uVar2;
}



/* FUNCTION cleanup_module @ 00011750 */

void cleanup_module(void)

{
  undefined4 in_r3;
  
  printk("qmi8658%s L%d %s A+G driver exit\n","qmi8658_i2c_exit",0x685,"qmi8658",in_r3);
  i2c_del_driver(&DAT_000133d0);
  return;
}



/* FUNCTION input_allocate_device @ 00014000 */

/* WARNING: Control flow encountered bad instruction data */

void input_allocate_device(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION misc_deregister @ 00014004 */

/* WARNING: Control flow encountered bad instruction data */

void misc_deregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION i2c_new_device @ 00014008 */

/* WARNING: Control flow encountered bad instruction data */

void i2c_new_device(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION i2c_get_adapter @ 0001400c */

/* WARNING: Control flow encountered bad instruction data */

void i2c_get_adapter(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __msecs_to_jiffies @ 00014010 */

/* WARNING: Control flow encountered bad instruction data */

void __msecs_to_jiffies(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION snprintf @ 00014014 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int snprintf(char *__s,size_t __maxlen,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION scnprintf @ 0001401c */

/* WARNING: Control flow encountered bad instruction data */

void scnprintf(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION input_unregister_device @ 00014020 */

/* WARNING: Control flow encountered bad instruction data */

void input_unregister_device(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION memcpy @ 00014024 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kfree @ 00014028 */

/* WARNING: Control flow encountered bad instruction data */

void kfree(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION input_free_device @ 0001402c */

/* WARNING: Control flow encountered bad instruction data */

void input_free_device(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION input_register_device @ 00014030 */

/* WARNING: Control flow encountered bad instruction data */

void input_register_device(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION queue_delayed_work_on @ 00014034 */

/* WARNING: Control flow encountered bad instruction data */

void queue_delayed_work_on(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION kmem_cache_alloc @ 00014038 */

/* WARNING: Control flow encountered bad instruction data */

void kmem_cache_alloc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION i2c_register_driver @ 0001403c */

/* WARNING: Control flow encountered bad instruction data */

void i2c_register_driver(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __aeabi_idiv @ 00014040 */

/* WARNING: Control flow encountered bad instruction data */

void __aeabi_idiv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mutex_lock @ 00014048 */

/* WARNING: Control flow encountered bad instruction data */

void mutex_lock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION input_set_capability @ 0001404c */

/* WARNING: Control flow encountered bad instruction data */

void input_set_capability(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sysfs_create_group @ 00014050 */

/* WARNING: Control flow encountered bad instruction data */

void sysfs_create_group(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sscanf @ 00014054 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sscanf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION printk @ 00014058 */

/* WARNING: Control flow encountered bad instruction data */

void printk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __mutex_init @ 0001405c */

/* WARNING: Control flow encountered bad instruction data */

void __mutex_init(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION __memzero @ 00014060 */

/* WARNING: Control flow encountered bad instruction data */

void __memzero(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION misc_register @ 00014064 */

/* WARNING: Control flow encountered bad instruction data */

void misc_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION input_event @ 00014068 */

/* WARNING: Control flow encountered bad instruction data */

void input_event(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION input_set_abs_params @ 0001406c */

/* WARNING: Control flow encountered bad instruction data */

void input_set_abs_params(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sensors_classdev_register @ 00014070 */

/* WARNING: Control flow encountered bad instruction data */

void sensors_classdev_register(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION nonseekable_open @ 00014074 */

/* WARNING: Control flow encountered bad instruction data */

void nonseekable_open(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sysfs_remove_group @ 00014078 */

/* WARNING: Control flow encountered bad instruction data */

void sysfs_remove_group(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sprintf @ 0001407c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int sprintf(char *__s,char *__format,...)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION mutex_unlock @ 00014080 */

/* WARNING: Control flow encountered bad instruction data */

void mutex_unlock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION cancel_delayed_work_sync @ 00014084 */

/* WARNING: Control flow encountered bad instruction data */

void cancel_delayed_work_sync(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION init_timer_key @ 00014088 */

/* WARNING: Control flow encountered bad instruction data */

void init_timer_key(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION sensors_classdev_unregister @ 0001408c */

/* WARNING: Control flow encountered bad instruction data */

void sensors_classdev_unregister(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION i2c_smbus_write_byte_data @ 00014094 */

/* WARNING: Control flow encountered bad instruction data */

void i2c_smbus_write_byte_data(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION i2c_smbus_read_i2c_block_data @ 00014098 */

/* WARNING: Control flow encountered bad instruction data */

void i2c_smbus_read_i2c_block_data(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION i2c_del_driver @ 0001409c */

/* WARNING: Control flow encountered bad instruction data */

void i2c_del_driver(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION i2c_smbus_read_byte_data @ 000140a4 */

/* WARNING: Control flow encountered bad instruction data */

void i2c_smbus_read_byte_data(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* FUNCTION msleep @ 000140a8 */

/* WARNING: Control flow encountered bad instruction data */

void msleep(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


